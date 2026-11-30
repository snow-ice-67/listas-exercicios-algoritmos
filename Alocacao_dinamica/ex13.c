// 13) Escreva um programa que leia um inteiro N e crie uma matriz alocada
// dinamicamente contendo N linhas e N colunas. Essa matriz deve conter o valor 0 na
// diagonal principal, o valor 1 nos elementos acima da diagonal principal e o valor −1 nos
// elementos abaixo da diagonal principal.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Digite o valor de N: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Tamanho invalido!\n");
        return 1;
    }

    int **mat = (int **) malloc(n * sizeof(int *));
    if (mat == NULL) return 1;

    for (int i = 0; i < n; i++) {
        mat[i] = (int *) malloc(n * sizeof(int));
        if (mat[i] == NULL) return 1;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                mat[i][j] = 0;   // Na diagonal principal
            } else if (i < j) {
                mat[i][j] = 1;   // Acima da diagonal principal
            } else {
                mat[i][j] = -1;  // Abaixo da diagonal principal (i > j)
            }
        }
    }

    printf("\nMatriz gerada:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++) free(mat[i]);
    free(mat);

    return 0;
}