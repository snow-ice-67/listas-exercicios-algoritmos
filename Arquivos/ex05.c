// 5 - Faça um programa que altere o cadastro de clientes do Exercício 1. O usuário deve
// informar o código do cliente que será alterado.

#include <stdio.h>
#include <stdlib.h>

struct Cliente {
    int cod_cli;
    char nome[50];
    char endereco[100];
    char fone[20];
};

int main() {
    FILE *fp, *temp;
    struct Cliente c;
    int cod, achou = 0;

    printf("Informe o codigo do cliente que sera alterado: ");
    scanf("%d", &cod);

    fp = fopen("clientes.dat", "rb");
    if (fp == NULL) {
        printf("Erro ao abrir clientes.dat\n");
        return 1;
    }
    temp = fopen("temp_cli.dat", "wb");
    if (temp == NULL) {
        fclose(fp);
        return 1;
    }

    while (fread(&c, sizeof(struct Cliente), 1, fp) == 1) {
        if (c.cod_cli == cod) {
            achou = 1;
            printf("Novo nome: ");
            scanf(" %[^\n]", c.nome);
            printf("Novo endereco: ");
            scanf(" %[^\n]", c.endereco);
            printf("Novo telefone: ");
            scanf(" %[^\n]", c.fone);
        }
        fwrite(&c, sizeof(struct Cliente), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("clientes.dat");
    rename("temp_cli.dat", "clientes.dat");

    if (achou == 1) {
        printf("Cadastro alterado com sucesso.\n");
    } else {
        printf("Cliente nao encontrado.\n");
    }

    return 0;
}
