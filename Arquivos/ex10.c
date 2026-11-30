// 10 - Faça um programa que mostre todos os recebimentos com valor abaixo de um valor
// dado pelo usuário.

#include <stdio.h>
#include <stdlib.h>

struct Recebimento {
    int num_doc;
    float valor_doc;
    char data_emissao[11];
    char data_vencimento[11];
    int cod_cli;
};

int main() {
    FILE *fp;
    struct Recebimento r;
    float valor;
    int achou = 0;

    printf("Informe o valor maximo: ");
    scanf("%f", &valor);

    fp = fopen("recebimentos.dat", "rb");
    if (fp == NULL) {
        printf("Erro ao abrir recebimentos.dat\n");
        return 1;
    }

    while (fread(&r, sizeof(struct Recebimento), 1, fp) == 1) {
        if (r.valor_doc < valor) {
            achou = 1;
            printf("Doc: %d | Cliente: %d | Valor: %.2f | Emissao: %s | Vencimento: %s\n",
                   r.num_doc, r.cod_cli, r.valor_doc, r.data_emissao, r.data_vencimento);
        }
    }

    fclose(fp);

    if (achou == 0) {
        printf("Nenhum recebimento abaixo de %.2f encontrado.\n", valor);
    }

    return 0;
}
