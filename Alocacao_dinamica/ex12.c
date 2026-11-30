// 12) Escreva uma função que receba como parâmetro um valor N e retorne o ponteiro
// para uma matriz alocada dinamicamente contendo N linhas e N colunas. Essa matriz
// deve conter o valor 1 na diagonal secundária e 0 nas demais posições.

#include <stdio.h>
#include <stdlib.h>

int** criarDiagonalSecundaria(int n) {
    if (n <= 0) return NULL;

    int **mat = (int **) malloc(n * sizeof(int *));
    if (mat == NULL) return NULL;

    // calloc ja inicializa todas as posicoes com 0
    for (int i = 0; i < n; i++) {
        mat[i] = (int *) calloc(n, sizeof(int));
        if (mat[i] == NULL) return NULL;
    }

    // Na diagonal secundaria, a coluna vale (n - 1 - i)
    for (int i = 0; i < n; i++) {
        mat[i][n - 1 - i] = 1;
    }

    return mat;
}

int main() {
    int n;
    printf("Digite a ordem N da matriz: ");
    scanf("%d", &n);

    int **matriz = criarDiagonalSecundaria(n);

    if (matriz != NULL) {
        printf("\nMatriz com diagonal secundaria (%dx%d):\n", n, n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                printf("%d ", matriz[i][j]);
            }
            printf("\n");
        }

        for (int i = 0; i < n; i++) free(matriz[i]);
        free(matriz);
    }

    return 0;
}