// 10) Escreva uma função que receba um valor inteiro positivo N por parâmetro e retorne
// o ponteiro para um vetor de tamanho N alocado dinamicamente. Esse vetor deverá ter
// os seus elementos preenchidos com certo valor, também passado por parâmetro. Se N
// for negativo ou igual a zero, um ponteiro nulo deverá ser retornado.

#include <stdio.h>
#include <stdlib.h>

int* criarVetorPreenchido(int n, int valor) {
    // Se N for negativo ou igual a zero, retorna ponteiro nulo
    if (n <= 0) {
        return NULL;
    }

    // Aloca dinamicamente N elementos inteiros
    int *vet = (int *) malloc(n * sizeof(int));
    if (vet == NULL) {
        printf("Erro: memoria insuficiente!\n");
        return NULL;
    }

    // Preenche todas as posicoes com o valor passado por parametro
    for (int i = 0; i < n; i++) {
        vet[i] = valor;
    }

    // Retorna o ponteiro para o vetor alocado
    return vet;
}

int main() {
    int n, valor;

    printf("Digite o tamanho N do vetor: ");
    scanf("%d", &n);

    printf("Digite o valor para preencher o vetor: ");
    scanf("%d", &valor);

    // Chama a funcao passando N e o valor
    int *meuVetor = criarVetorPreenchido(n, valor);

    if (meuVetor != NULL) {
        printf("\nVetor gerado: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", meuVetor[i]);
        }
        printf("\n");

        // Libera a memoria apos o uso
        free(meuVetor);
    } else {
        printf("\nRetorno: NULL (Tamanho N invalido ou falta de memoria).\n");
    }

    return 0;
}