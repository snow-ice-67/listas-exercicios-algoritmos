// 1 - Faça um programa para criar os arquivos a seguir:
// Clientes: Cod_Cli, Nome, Endereco, Fone
// Recebimentos: Num_doc, Valor_doc, Data_Emissao, Data_Vencimento, Cod_Cli.

#include <stdio.h>
#include <stdlib.h>

struct Cliente {
    int cod_cli;
    char nome[50];
    char endereco[100];
    char fone[20];
};

struct Recebimento {
    int num_doc;
    float valor_doc;
    char data_emissao[11];
    char data_vencimento[11];
    int cod_cli;
};

int main() {
    FILE *arqClientes;
    FILE *arqRecebimentos;

    arqClientes = fopen("clientes.dat", "wb");
    if (arqClientes == NULL) {
        printf("Erro ao criar o arquivo clientes.dat\n");
        return 1;
    }
    fclose(arqClientes);

    arqRecebimentos = fopen("recebimentos.dat", "wb");
    if (arqRecebimentos == NULL) {
        printf("Erro ao criar o arquivo recebimentos.dat\n");
        return 1;
    }
    fclose(arqRecebimentos);

    printf("Arquivos criados com sucesso.\n");
    return 0;
}
