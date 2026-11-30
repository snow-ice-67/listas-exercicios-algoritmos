// 15) Escreva uma função que receba como parâmetro dois vetores, A e B, de tamanho N
// cada. A função deve retornar o ponteiro para um vetor C de tamanho N alocado
// dinamicamente, em que C[i] = A[i] * B[i].

#include <stdio.h>
#include <stdlib.h>

int* multiplicarVetores(int *A, int *B, int n) {
    if (n <= 0 || A == NULL || B == NULL) return NULL;

    int *C = (int *) malloc(n * sizeof(int));
    if (C == NULL) return NULL;

    for (int i = 0; i < n; i++) {
        C[i] = A[i] * B[i];
    }

    return C;
}

int main() {
    int n;
    printf("Digite o tamanho N dos vetores: ");
    scanf("%d", &n);

    if (n <= 0) return 1;

    int *A = (int *) malloc(n * sizeof(int));
    int *B = (int *) malloc(n * sizeof(int));

    printf("\nPreencha o vetor A:\n");
    for (int i = 0; i < n; i++) {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    printf("\nPreencha o vetor B:\n");
    for (int i = 0; i < n; i++) {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    int *C = multiplicarVetores(A, B, n);

    if (C != NULL) {
        printf("\nVetor C (A * B): ");
        for (int i = 0; i < n; i++) {
            printf("%d ", C[i]);
        }
        printf("\n");
        free(C);
    }

    free(A);
    free(B);
    return 0;
}