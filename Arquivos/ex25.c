// 25 - Faça um programa para conceder um percentual de desconto dado pelo usuário aos
// produtos cujos preços estão entre dois valores, também fornecidos pelo usuário.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp, *temp;
    int codigo;
    char descricao[50];
    float preco, percentual, v1, v2;

    printf("Informe o percentual de desconto: ");
    scanf("%f", &percentual);
    printf("Informe o primeiro valor: ");
    scanf("%f", &v1);
    printf("Informe o segundo valor: ");
    scanf("%f", &v2);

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
        if (preco >= v1 && preco <= v2) {
            preco = preco - (preco * (percentual / 100.0));
        }
        fprintf(temp, "%d;%s;%.2f\n", codigo, descricao, preco);
    }

    fclose(fp);
    fclose(temp);

    remove("PRODUTOS.txt");
    rename("temp.txt", "PRODUTOS.txt");

    printf("Desconto aplicado com sucesso.\n");
    return 0;
}
