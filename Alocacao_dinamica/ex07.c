// 7) Faça uma função que retorne o ponteiro para um vetor de N elementos inteiros
// alocados dinamicamente. O array deve ser preenchido com valores de 0 a N − 1.

#include <stdio.h>
#include <stdlib.h>

// Funcao pedida no exercicio 7
int* criarVetor(int n) {
    if (n <= 0) {
        return NULL;
    }

    // Aloca dinamicamente N elementos inteiros
    int *vet = (int *) malloc(n * sizeof(int));
    if (vet == NULL) {
        printf("Erro ao alocar memoria!\n");
        return NULL;
    }

    for (int i = 0; i < n; i++) { // Preenche com valores de 0 a N - 1
        vet[i] = i;
    }

    
    return vet; // Retorna o ponteiro para o vetor alocado
}

int main() { // Programa principal para testar a funcao
    int n;
    printf("Digite o valor de N: ");
    scanf("%d", &n);

    int *meuVetor = criarVetor(n);

    if (meuVetor != NULL) {
        printf("Vetor gerado: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", meuVetor[i]);
        }
        printf("\n");

        
        free(meuVetor); // Libera a memoria apos o uso
    } else {
        printf("Nao foi possivel criar o vetor.\n");
    }

    return 0;
}