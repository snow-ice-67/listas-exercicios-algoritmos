// 17) Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
// N colunas. A função deve retornar o ponteiro para um vetor B de tamanho N alocado
// dinamicamente, em que cada posição de B é a soma dos números daquela coluna da
// matriz.

#include <stdio.h>
#include <stdlib.h>

int* somaColunas(int **A, int n) {
    if (n <= 0 || A == NULL) {
        return NULL;
    }

    int *B = (int *) calloc(n, sizeof(int));
    if (B == NULL) {
        return NULL;
    }

    for (int j = 0; j < n; j++) {
        for (int i = 0; i < n; i++) {
            B[j] += A[i][j];
        }
    }

    return B;
}

int main() {
    int n;
    printf("Digite o valor de N: ");
    scanf("%d", &n);

    if (n <= 0) {
        return 1;
    }

    int **A = (int **) malloc(n * sizeof(int *));
    if (A == NULL) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        A[i] = (int *) malloc(n * sizeof(int));
        if (A[i] == NULL) {
            return 1;
        }
    }

    printf("Digite os elementos da matriz A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    int *B = somaColunas(A, n);

    if (B != NULL) {
        printf("Soma das colunas:\n");
        for (int j = 0; j < n; j++) {
            printf("%d ", B[j]);
        }
        printf("\n");
        free(B);
    }

    for (int i = 0; i < n; i++) {
        free(A[i]);
    }
    free(A);

    return 0;
}