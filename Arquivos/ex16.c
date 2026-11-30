// 16 - Faça um programa para incluir produtos no arquivo criado no Exercício 15
// lembrando que não podem existir dois produtos com o mesmo código.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int codigo, codAux, existe = 0;
    char descricao[50], descAux[50];
    float preco, precoAux;

    printf("Codigo do produto: ");
    scanf("%d", &codigo);

    fp = fopen("PRODUTOS.txt", "r");
    if (fp != NULL) {
        while (fscanf(fp, "%d;%49[^;];%f", &codAux, descAux, &precoAux) == 3) {
            if (codAux == codigo) {
                existe = 1;
            }
        }
        fclose(fp);
    }

    if (existe == 1) {
        printf("Ja existe um produto com este codigo.\n");
        return 0;
    }

    printf("Descricao: ");
    scanf(" %[^\n]", descricao);
    printf("Preco: ");
    scanf("%f", &preco);

    fp = fopen("PRODUTOS.txt", "a");
    if (fp == NULL) {
        printf("Erro ao abrir PRODUTOS.txt\n");
        return 1;
    }
    fprintf(fp, "%d;%s;%.2f\n", codigo, descricao, preco);
    fclose(fp);

    printf("Produto incluido com sucesso.\n");
    return 0;
}
