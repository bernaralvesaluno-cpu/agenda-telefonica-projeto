#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CONTATOS 100

typedef struct {
    char nome[50];
    char telefone[20];
} Contato;

Contato agenda[MAX_CONTATOS];
int total = 0;

void cadastrar() {
    if (total >= MAX_CONTATOS) {
        printf("Agenda cheia!\n");
        return;
    }

    printf("Nome: ");
    scanf(" %[^\n]", agenda[total].nome);

    printf("Telefone: ");
    scanf(" %[^\n]", agenda[total].telefone);

    total++;
    printf("Contato cadastrado!\n");
}

void listar() {
    printf("\n--- LISTA DE CONTATOS ---\n");
    for (int i = 0; i < total; i++) {
        printf("%d. %s - %s\n", i + 1, agenda[i].nome, agenda[i].telefone);
    }
}

int main() {
    int opc;

    do {
        printf("\n--- AGENDA TELEFÔNICA ---\n");
        printf("1. Cadastrar contato\n");
        printf("2. Listar contatos\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opc);

        switch (opc) {
            case 1: cadastrar(); break;
            case 2: listar(); break;
            case 0: printf("Finalizando...\n"); break;
            default: printf("Opção inválida!\n");
        }
    } while (opc != 0);

    return 0;
}
