// 20 - Faça um programa para consultar todos os produtos cujos nomes comecem pela
// letra M.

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
        if (descricao[0] == 'M' || descricao[0] == 'm') {
            achou = 1;
            printf("Codigo: %d | Descricao: %s | Preco: R$ %.2f\n", codigo, descricao, preco);
        }
    }

    fclose(fp);

    if (achou == 0) {
        printf("Nenhum produto comecado pela letra M encontrado.\n");
    }

    return 0;
}
