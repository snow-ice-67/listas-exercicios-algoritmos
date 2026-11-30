// 6 - Faça um programa que altere um recebimento de um cliente, ou seja, o usuário
// informa o número do documento e o número do cliente e faz as alterações desejadas.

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
    FILE *fp, *temp;
    struct Recebimento r;
    int num_doc, cod_cli, achou = 0;

    printf("Informe o numero do documento: ");
    scanf("%d", &num_doc);
    printf("Informe o codigo do cliente: ");
    scanf("%d", &cod_cli);

    fp = fopen("recebimentos.dat", "rb");
    if (fp == NULL) {
        printf("Erro ao abrir recebimentos.dat\n");
        return 1;
    }
    temp = fopen("temp_rec.dat", "wb");
    if (temp == NULL) {
        fclose(fp);
        return 1;
    }

    while (fread(&r, sizeof(struct Recebimento), 1, fp) == 1) {
        if (r.num_doc == num_doc && r.cod_cli == cod_cli) {
            achou = 1;
            printf("Novo valor do documento: ");
            scanf("%f", &r.valor_doc);
            printf("Nova data de emissao (DD/MM/AAAA): ");
            scanf(" %[^\n]", r.data_emissao);
            printf("Nova data de vencimento (DD/MM/AAAA): ");
            scanf(" %[^\n]", r.data_vencimento);
        }
        fwrite(&r, sizeof(struct Recebimento), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("recebimentos.dat");
    rename("temp_rec.dat", "recebimentos.dat");

    if (achou == 1) {
        printf("Recebimento alterado com sucesso.\n");
    } else {
        printf("Recebimento nao encontrado.\n");
    }

    return 0;
}
