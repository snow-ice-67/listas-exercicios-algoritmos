// 18) Escreva uma função que receba como parâmetro duas matrizes, A e B, e seus
// tamanhos. A função deve retornar o ponteiro para uma matriz C, em que C é o produto
// da multiplicação da matriz A pela matriz B. Se a multiplicação das matrizes não for
// possível, retorne um ponteiro nulo.

#include <stdio.h>
#include <stdlib.h>

int** multiplicaMatrizes(int **A, int linA, int colA, int **B, int linB, int colB) {
    if (linA <= 0 || colA <= 0 || linB <= 0 || colB <= 0 || colA != linB || A == NULL || B == NULL) {
        return NULL;
    }

    int **C = (int **) malloc(linA * sizeof(int *));
    if (C == NULL) {
        return NULL;
    }

    for (int i = 0; i < linA; i++) {
        C[i] = (int *) calloc(colB, sizeof(int));
        if (C[i] == NULL) {
            return NULL;
        }
    }

    for (int i = 0; i < linA; i++) {
        for (int j = 0; j < colB; j++) {
            for (int k = 0; k < colA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    return C;
}

int main() {
    int linA, colA, linB, colB;

    printf("Digite linhas e colunas de A: ");
    scanf("%d %d", &linA, &colA);

    printf("Digite linhas e colunas de B: ");
    scanf("%d %d", &linB, &colB);

    if (linA <= 0 || colA <= 0 || linB <= 0 || colB <= 0) {
        return 1;
    }

    int **A = (int **) malloc(linA * sizeof(int *));
    if (A == NULL) {
        return 1;
    }
    for (int i = 0; i < linA; i++) {
        A[i] = (int *) malloc(colA * sizeof(int));
        if (A[i] == NULL) {
            return 1;
        }
    }

    int **B = (int **) malloc(linB * sizeof(int *));
    if (B == NULL) {
        return 1;
    }
    for (int i = 0; i < linB; i++) {
        B[i] = (int *) malloc(colB * sizeof(int));
        if (B[i] == NULL) {
            return 1;
        }
    }

    printf("Digite os elementos da matriz A:\n");
    for (int i = 0; i < linA; i++) {
        for (int j = 0; j < colA; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Digite os elementos da matriz B:\n");
    for (int i = 0; i < linB; i++) {
        for (int j = 0; j < colB; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    int **C = multiplicaMatrizes(A, linA, colA, B, linB, colB);

    if (C == NULL) {
        printf("Multiplicacao impossivel.\n");
    } else {
        printf("Matriz C:\n");
        for (int i = 0; i < linA; i++) {
            for (int j = 0; j < colB; j++) {
                printf("%d ", C[i][j]);
            }
            printf("\n");
        }

        for (int i = 0; i < linA; i++) {
            free(C[i]);
        }
        free(C);
    }

    for (int i = 0; i < linA; i++) {
        free(A[i]);
    }
    free(A);

    for (int i = 0; i < linB; i++) {
        free(B[i]);
    }
    free(B);

    return 0;
}