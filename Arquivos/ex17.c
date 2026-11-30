// 17 - Faça um programa para consultar a descrição de todos os produtos que possuem
// preço superior a R$ 500,00.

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
        if (preco > 500.0) {
            achou = 1;
            printf("Descricao: %s (Preco: R$ %.2f)\n", descricao, preco);
        }
    }

    fclose(fp);

    if (achou == 0) {
        printf("Nenhum produto com preco superior a R$ 500,00.\n");
    }

    return 0;
}
