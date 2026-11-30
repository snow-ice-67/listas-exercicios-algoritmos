// 23 - Faça um programa para consultar todos os produtos com nomes começados por
// uma letra digitada pelo usuário e com preços entre dois valores também fornecidos pelo
// usuário.

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int codigo, achou = 0;
    char descricao[50], letra, maiuscula, minuscula;
    float preco, v1, v2;

    printf("Digite a letra inicial: ");
    scanf(" %c", &letra);
    printf("Digite o primeiro valor: ");
    scanf("%f", &v1);
    printf("Digite o segundo valor: ");
    scanf("%f", &v2);

    if (letra >= 'a' && letra <= 'z') {
        maiuscula = letra - 32;
        minuscula = letra;
    } else {
        maiuscula = letra;
        minuscula = letra + 32;
    }

    fp = fopen("PRODUTOS.txt", "r");
    if (fp == NULL) {
        printf("Erro ao abrir PRODUTOS.txt\n");
        return 1;
    }

    while (fscanf(fp, "%d;%49[^;];%f", &codigo, descricao, &preco) == 3) {
        if ((descricao[0] == maiuscula || descricao[0] == minuscula) && preco >= v1 && preco <= v2) {
            achou = 1;
            printf("Codigo: %d | Descricao: %s | Preco: R$ %.2f\n", codigo, descricao, preco);
        }
    }

    fclose(fp);

    if (achou == 0) {
        printf("Nenhum produto encontrado com esses criterios.\n");
    }

    return 0;
}
