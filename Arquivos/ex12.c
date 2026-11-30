// 12 - Faça um programa para criar os arquivos a seguir:
// -Estilista (código do estilista, nome do estilista, salário)
// -Roupa (código da roupa, descrição da roupa, código do estilista, código da estação, ano)
// -Estação (código da estação, nome da estação)

#include <stdio.h>
#include <stdlib.h>

struct Estilista {
    int cod_estilista;
    char nome_estilista[50];
    float salario;
};

struct Roupa {
    int cod_roupa;
    char descricao[100];
    int cod_estilista;
    int cod_estacao;
    int ano;
};

struct Estacao {
    int cod_estacao;
    char nome_estacao[50];
};

int main() {
    FILE *fp;

    fp = fopen("estilistas.dat", "wb");
    if (fp == NULL) {
        printf("Erro ao criar estilistas.dat\n");
        return 1;
    }
    fclose(fp);

    fp = fopen("roupas.dat", "wb");
    if (fp == NULL) {
        printf("Erro ao criar roupas.dat\n");
        return 1;
    }
    fclose(fp);

    fp = fopen("estacoes.dat", "wb");
    if (fp == NULL) {
        printf("Erro ao criar estacoes.dat\n");
        return 1;
    }
    fclose(fp);

    printf("Arquivos criados com sucesso.\n");
    return 0;
}
