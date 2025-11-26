#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

typedef struct {
    char nome[50];
    char telefone[20];
} Contato;

void cadastrarContato() {
    FILE *file = fopen("contatos.txt", "a");
    if (!file) {
        printf("Erro ao abrir o arquivo.\n");
        return;
    }

    Contato c;

    printf("Nome: ");
    fgets(c.nome, sizeof(c.nome), stdin);
    printf("Telefone: ");
    fgets(c.telefone, sizeof(c.telefone), stdin);

    // Remove quebra de linha
    c.nome[strcspn(c.nome, "\n")] = '\0';
    c.telefone[strcspn(c.telefone, "\n")] = '\0';

    fprintf(file, "%s;%s\n", c.nome, c.telefone);

    fclose(file);

    printf("Contato salvo com sucesso!\n");
}

void listarContatos() {
    FILE *file = fopen("contatos.txt", "r");
    if (!file) {
        printf("Nenhum contato cadastrado ainda.\n");
        return;
    }

    Contato c;
    printf("\n--- Lista de Contatos ---\n");

    while (fscanf(file, "%49[^;];%19[^\n]\n", c.nome, c.telefone) != EOF) {
        printf("Nome: %s\nTelefone: %s\n\n", c.nome, c.telefone);
    }

    fclose(file);
}

int main() {
    int opc;

    do {
        printf("\n1 - Cadastrar Contato\n");
        printf("2 - Listar Contatos\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opc);
        getchar(); // limpar buffer

        switch(opc) {
            case 1: cadastrarContato(); break;
            case 2: listarContatos(); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opção inválida.\n");
        }
    } while (opc != 0);

    return 0;
}
