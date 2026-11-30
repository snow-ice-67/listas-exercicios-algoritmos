// 22 - Faça um programa para consultar os produtos com preços inferiores a R$ 15,00.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int codigo, achou = 0;
    char descricao[50];
    float preco;

    fp = fopen("PRODUTOS.txt", "r");
    if (fp == NULL) {
        printf("Erro ao abrir PRODUTOS.txt\n");
        return 1;
    }

    while (fscanf(fp, "%d;%49[^;];%f", &codigo, descricao, &preco) == 3) {
        if (preco < 15.0) {
            achou = 1;
            printf("Codigo: %d | Descricao: %s | Preco: R$ %.2f\n", codigo, descricao, preco);
        }
    }

    fclose(fp);

    if (achou == 0) {
        printf("Nenhum produto com preco inferior a R$ 15,00.\n");
    }

    return 0;
}
