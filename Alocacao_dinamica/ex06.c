// 6) Escreva um programa que aloque dinamicamente uma matriz de inteiros. As
// dimensões da matriz deverão ser lidas do usuário. Em seguida, escreva uma função que
// receba um valor e retorne 1, caso o valor esteja na matriz, ou retorne 0, no caso
// contrário.

#include <stdio.h>
#include <stdlib.h>

// Funcao que verifica se 'valor' existe na matriz
int buscarValor(int **mat, int linhas, int colunas, int valor) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            if (mat[i][j] == valor) {
                return 1;
            }
        }
    }
    return 0;
}

int main() {
    int linhas, colunas, valor;

    // 1. Le as dimensoes da matriz
    printf("Numero de linhas: ");
    scanf("%d", &linhas);
    printf("Numero de colunas: ");
    scanf("%d", &colunas);

    if (linhas <= 0 || colunas <= 0) {
        printf("Dimensoes invalidas!\n");
        return 1;
    }

    // 2. Aloca dinamicamente a matriz (2 etapas)
    int **mat = (int **) malloc(linhas * sizeof(int *));
    if (mat == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    for (int i = 0; i < linhas; i++) {
        mat[i] = (int *) malloc(colunas * sizeof(int));
        if (mat[i] == NULL) {
            printf("Erro ao alocar memoria!\n");
            return 1;
        }
    }

    // 3. Preenche a matriz com dados do usuario
    printf("\n--- Preencha a matriz ---\n");
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("mat[%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    // 4. Testa a funcao de busca
    printf("\nDigite o valor que deseja buscar na matriz: ");
    scanf("%d", &valor);

    if (buscarValor(mat, linhas, colunas, valor) == 1) {
        printf("Resultado: 1 (O valor %d ESTA na matriz!)\n", valor);
    } else {
        printf("Resultado: 0 (O valor %d NAO esta na matriz.)\n", valor);
    }

    // 5. Libera a memoria na ordem inversa da alocacao
    for (int i = 0; i < linhas; i++) {
        free(mat[i]);
    }
    free(mat);

    return 0;
}