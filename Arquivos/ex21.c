// 21 - Faça um programa para excluir produtos do arquivo criado no Exercício 15.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp, *temp;
    int codigo, codExcluir, achou = 0;
    char descricao[50];
    float preco;

    printf("Informe o codigo do produto a excluir: ");
    scanf("%d", &codExcluir);

    fp = fopen("PRODUTOS.txt", "r");
    if (fp == NULL) {
        printf("Erro ao abrir PRODUTOS.txt\n");
        return 1;
    }
    temp = fopen("temp.txt", "w");
    if (temp == NULL) {
        fclose(fp);
        return 1;
    }

    while (fscanf(fp, "%d;%49[^;];%f", &codigo, descricao, &preco) == 3) {
        if (codigo == codExcluir) {
            achou = 1;
        } else {
            fprintf(temp, "%d;%s;%.2f\n", codigo, descricao, preco);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    if (achou == 1) {
        printf("Produto excluido com sucesso.\n");
    } else {
        printf("Produto nao encontrado.\n");
    }

    return 0;
}
