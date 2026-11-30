// 4) Elabore um programa que leia do usuário o tamanho de um vetor a ser lido. Em
// seguida, faça a alocação dinâmica desse vetor. Por fim, leia o vetor do usuário e o
// imprima.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    int *vet;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    if( n <= 0 ){
        printf("Tamanho Invalido!\n");
        return 1;
    }

    vet = (int *) malloc(n * sizeof(int));

    if(vet == NULL){
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    for(int i = 0; i < n; i++){
        printf("Digite o valor da posicao %d: ", i);
        scanf("%d", &vet[i]);
    }

    printf("Vetor gerado:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", vet[i]);
    }
    printf("\n");

    free(vet);
    return 0;
}