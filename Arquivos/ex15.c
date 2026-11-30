// 15 - Faça um programa para criar um arquivo chamado PRODUTOS.txt, onde cada
// registro será composto pelos seguintes campos: codigo, descricao e preco.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;

    fp = fopen("PRODUTOS.txt", "w");
    if (fp == NULL) {
        printf("Erro ao criar o arquivo PRODUTOS.txt\n");
        return 1;
    }
    fclose(fp);

    printf("Arquivo PRODUTOS.txt criado com sucesso.\n");
    return 0;
}
