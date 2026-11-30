// 5) Faça um programa que leia um valor inteiro N não negativo. Se o valor de N for
// inválido, o usuário deverá digitar outro até que ele seja válido (ou seja, positivo). Em
// seguida, leia um vetor V contendo N posições de inteiros, em que cada valor deverá ser
// maior ou igual a 2. Esse vetor deverá ser alocado dinamicamente.


#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int *V;

    do {
        printf("Digite o tamanho N do vetor: ");
        scanf("%d", &n);

        if (n <= 0) {
            printf("Valor invalido! Digite um numero positivo.\n");
        }
    } while (n <= 0);

    V = (int *) malloc(n * sizeof(int));
    if (V == NULL) {
        printf("Erro: memoria insuficiente!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        do {
            printf("V[%d] (>= 2): ", i);
            scanf("%d", &V[i]);

            if (V[i] < 2) {
                printf("Invalido! O valor precisa ser maior ou igual a 2.\n");
            }
        } while (V[i] < 2);
    }

    printf("\nValores armazenados em V: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", V[i]);
    }
    printf("\n");

    free(V);

    return 0;
}