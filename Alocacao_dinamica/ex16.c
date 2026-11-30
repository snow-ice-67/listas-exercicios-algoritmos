// 16) Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e
// N colunas, e um vetor B de tamanho N. A função deve retornar o ponteiro para um
// vetor C de tamanho N alocado dinamicamente, em que C é o produto da matriz A pelo
// vetor B.

#include <stdio.h>
#include <stdlib.h>

int* produtoMatrizVetor(int **A, int *B, int n) {
    if (n <= 0 || A == NULL || B == NULL) {
        return NULL;
    }

    int *C = (int *) calloc(n, sizeof(int));
    if (C == NULL) {
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i] += A[i][j] * B[j];
        }
    }

    return C;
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

    int *B = (int *) malloc(n * sizeof(int));
    if (B == NULL) {
        return 1;
    }

    printf("Digite os elementos da matriz A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Digite os elementos do vetor B:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &B[i]);
    }

    int *C = produtoMatrizVetor(A, B, n);

    if (C != NULL) {
        printf("Vetor C:\n");
        for (int i = 0; i < n; i++) {
            printf("%d ", C[i]);
        }
        printf("\n");
        free(C);
    }

    for (int i = 0; i < n; i++) {
        free(A[i]);
    }
    free(A);
    free(B);

    return 0;
}