// 3) Crie uma estrutura chamada Cadastro. Essa estrutura deve conter o nome, a idade e o
// endereço de uma pessoa. Agora, escreva uma função que receba um inteiro positivo N e
// retorne o ponteiro para um vetor de tamanho N, alocado dinamicamente, dessa
// estrutura. Solicite também que o usuário digite os dados desse vetor dentro da função.

#include <stdio.h>
#include <stdlib.h>

struct Cadastro{
    char nome[100];
    int idade;
    char endereco[150];
} Cadastro;

struct Cadastro* criarVetorCadastro(int n) { //Funcao que aloca e preenche o vetor
    if (n <= 0) { //E pra N ser positivo, se não para aqui mesmo
        return NULL;
    }

    struct Cadastro *vet = ( struct Cadastro *) malloc(n * sizeof(struct Cadastro)); //Aloca espaco para N estruturas do tipo Cadastro

    if (vet == NULL) { //Verifica se a alocacao funcionou
        printf("Erro: memoria insuficiente!\n");
        return NULL;
    }

    for (int i = 0; i < n; i++) { //Preenche os dados de cada pessoa dentro da funcao
        printf("\n--- Pessoa %d ---\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", vet[i].nome); // O espaco antes do % limpa o Enter anterior

        printf("Idade: ");
        scanf("%d", &vet[i].idade);

        printf("Endereco: ");
        scanf(" %[^\n]", vet[i].endereco);
    }

    return vet; //Devolve o endereco do primeiro elemento do vetor alocado
}

int main() {
    int n;
    printf("Quantas pessoas voce quer cadastrar? ");
    scanf("%d", &n);

    struct Cadastro *lista = criarVetorCadastro(n); //Recebe o ponteiro retornado pela funcao

    if (lista != NULL) { //Se deu tudo certo, mostra os dados na tela para conferir
        printf("\n=== DADOS CADASTRADOS ===\n");
        for (int i = 0; i < n; i++) {
            printf("Nome: %s | Idade: %d | Endereco: %s\n",
                   lista[i].nome, lista[i].idade, lista[i].endereco);
        }

        free(lista);
    }
    return 0;
}