// 8 - Faça um programa que mostre todos os recebimentos de um determinado cliente.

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
    int cod_cli, achou = 0;

    printf("Informe o codigo do cliente: ");
    scanf("%d", &cod_cli);

    fp = fopen("recebimentos.dat", "rb");
    if (fp == NULL) {
        printf("Erro ao abrir recebimentos.dat\n");
        return 1;
    }

    while (fread(&r, sizeof(struct Recebimento), 1, fp) == 1) {
        if (r.cod_cli == cod_cli) {
            achou = 1;
            printf("Doc: %d | Valor: %.2f | Emissao: %s | Vencimento: %s\n",
                   r.num_doc, r.valor_doc, r.data_emissao, r.data_vencimento);
        }
    }

    fclose(fp);

    if (achou == 0) {
        printf("Nenhum recebimento encontrado para este cliente.\n");
    }

    return 0;
}
