// 8) Escreva uma função que receba um valor inteiro positivo N por parâmetro e retorne o
// ponteiro para um vetor de tamanho N alocado dinamicamente. Se N for negativo ou
// igual a zero, um ponteiro nulo deverá ser retornado.

#include <stdio.h>
#include <stdlib.h>

int* alocarVetor(int n) {
    // Se N for negativo ou zero, retorna ponteiro nulo
    if (n <= 0) {
        return NULL;
    }

    // Aloca dinamicamente um vetor de tamanho N
    int *vet = (int *) malloc(n * sizeof(int));

    // Retorna o ponteiro (se o malloc falhar, vet ja vale NULL)
    return vet;
}

int main() {
    int n;
    printf("Digite o tamanho N do vetor: ");
    scanf("%d", &n);

    int *meuVetor = alocarVetor(n);

    // Verifica se a funcao retornou um endereco valido ou NULL
    if (meuVetor == NULL) {
        printf("Retorno: NULL (Tamanho N invalido ou falta de memoria).\n");
    } else {
        printf("Vetor de %d posicoes alocado com sucesso no endereco %p!\n", n, (void *)meuVetor);
        
        // Libera a memoria apos o uso
        free(meuVetor);
    }

    return 0;
}