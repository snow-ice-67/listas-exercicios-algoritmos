// 24 - Faça um programa para excluir todos os produtos com preço superior a R$ 200,00.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp, *temp;
    int codigo;
    char descricao[50];
    float preco;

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
        if (preco <= 200.0) {
            fprintf(temp, "%d;%s;%.2f\n", codigo, descricao, preco);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    printf("Produtos com preco superior a R$ 200,00 excluidos com sucesso.\n");
    return 0;
}
