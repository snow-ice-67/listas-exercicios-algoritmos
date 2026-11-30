// 3 - Faça um programa que inclua recebimentos no arquivo criado no Exercício 1,
// devendo verificar se o cliente já se encontra cadastrado.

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
    FILE *fp;
    struct Cliente c;
    struct Recebimento r;
    int encontrado = 0;

    printf("Codigo do cliente: ");
    scanf("%d", &r.cod_cli);

    fp = fopen("clientes.dat", "rb");
    if (fp == NULL) {
        printf("Arquivo de clientes nao encontrado.\n");
        return 1;
    }

    while (fread(&c, sizeof(struct Cliente), 1, fp) == 1) {
        if (c.cod_cli == r.cod_cli) {
            encontrado = 1;
        }
    }
    fclose(fp);

    if (encontrado == 0) {
        printf("Cliente nao cadastrado. Inclusao cancelada.\n");
        return 0;
    }

    printf("Numero do documento: ");
    scanf("%d", &r.num_doc);
    printf("Valor do documento: ");
    scanf("%f", &r.valor_doc);
    printf("Data de emissao (DD/MM/AAAA): ");
    scanf(" %[^\n]", r.data_emissao);
    printf("Data de vencimento (DD/MM/AAAA): ");
    scanf(" %[^\n]", r.data_vencimento);

    fp = fopen("recebimentos.dat", "ab");
    if (fp == NULL) {
        printf("Erro ao abrir recebimentos.dat\n");
        return 1;
    }
    fwrite(&r, sizeof(struct Recebimento), 1, fp);
    fclose(fp);

    printf("Recebimento incluido com sucesso.\n");
    return 0;
}
