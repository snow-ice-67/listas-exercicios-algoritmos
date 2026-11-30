// 2 - Faça um programa para cadastrar clientes no arquivo criado no Exercício 1.

#include <stdio.h>
#include <stdlib.h>

struct Cliente {
    int cod_cli;
    char nome[50];
    char endereco[100];
    char fone[20];
};

int main() {
    FILE *fp;
    struct Cliente c, aux;
    int existe;
    char opcao;

    do {
        printf("Codigo do cliente: ");
        scanf("%d", &c.cod_cli);

        existe = 0;
        fp = fopen("clientes.dat", "rb");
        if (fp != NULL) {
            while (fread(&aux, sizeof(struct Cliente), 1, fp) == 1) {
                if (aux.cod_cli == c.cod_cli) {
                    existe = 1;
                }
            }
            fclose(fp);
        }

        if (existe == 1) {
            printf("Codigo de cliente ja cadastrado.\n");
        } else {
            printf("Nome: ");
            scanf(" %[^\n]", c.nome);
            printf("Endereco: ");
            scanf(" %[^\n]", c.endereco);
            printf("Telefone: ");
            scanf(" %[^\n]", c.fone);

            fp = fopen("clientes.dat", "ab");
            if (fp == NULL) {
                printf("Erro ao abrir clientes.dat\n");
                return 1;
            }
            fwrite(&c, sizeof(struct Cliente), 1, fp);
            fclose(fp);
            printf("Cliente cadastrado com sucesso.\n");
        }

        printf("Deseja cadastrar outro cliente (S/N)? ");
        scanf(" %c", &opcao);
    } while (opcao == 'S' || opcao == 's');

    return 0;
}
