// 11) Escreva uma função que receba como parâmetro um valor N e retorne o ponteiro
// para uma matriz alocada dinamicamente contendo N linhas e N colunas. Essa matriz
// deve conter o valor 1 na diagonal principal e 0 nas demais posições.

#include <stdio.h>
#include <stdlib.h>

int** criarDiagonalPrincipal(int n) {
    if (n <= 0) return NULL;

    // 1. Aloca o vetor de ponteiros (linhas)
    int **mat = (int **) malloc(n * sizeof(int *));
    if (mat == NULL) return NULL;

    // 2. Aloca cada linha usando calloc (ja preenche tudo com 0)
    for (int i = 0; i < n; i++) {
        mat[i] = (int *) calloc(n, sizeof(int));
        if (mat[i] == NULL) return NULL;
    }

    // 3. Coloca 1 apenas na diagonal principal (onde linha == coluna)
    for (int i = 0; i < n; i++) {
        mat[i][i] = 1;
    }

    return mat;
}

int main() {
    int n;
    printf("Digite a ordem N da matriz: ");
    scanf("%d", &n);

    int **matriz = criarDiagonalPrincipal(n);

    if (matriz != NULL) {
        printf("\nMatriz identidade (%dx%d):\n", n, n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                printf("%d ", matriz[i][j]);
            }
            printf("\n");
        }

        // Libera a memoria (linhas primeiro, depois o vetor principal)
        for (int i = 0; i < n; i++) free(matriz[i]);
        free(matriz);
    }

    return 0;
}