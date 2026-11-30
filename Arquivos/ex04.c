// 4 - Faça um programa que exclua clientes e, consequentemente, todos os seus
// recebimentos, dos arquivos criados no Exercício 1.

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
    FILE *fp, *temp;
    struct Cliente c;
    struct Recebimento r;
    int cod, achou = 0;

    printf("Informe o codigo do cliente a excluir: ");
    scanf("%d", &cod);

    fp = fopen("clientes.dat", "rb");
    if (fp == NULL) {
        printf("Erro ao abrir clientes.dat\n");
        return 1;
    }
    temp = fopen("temp_cli.dat", "wb");
    if (temp == NULL) {
        fclose(fp);
        return 1;
    }

    while (fread(&c, sizeof(struct Cliente), 1, fp) == 1) {
        if (c.cod_cli == cod) {
            achou = 1;
        } else {
            fwrite(&c, sizeof(struct Cliente), 1, temp);
        }
    }
    fclose(fp);
    fclose(temp);

    remove("clientes.dat");
    rename("temp_cli.dat", "clientes.dat");

    fp = fopen("recebimentos.dat", "rb");
    if (fp != NULL) {
        temp = fopen("temp_rec.dat", "wb");
        if (temp == NULL) {
            fclose(fp);
            return 1;
        }
        while (fread(&r, sizeof(struct Recebimento), 1, fp) == 1) {
            if (r.cod_cli != cod) {
                fwrite(&r, sizeof(struct Recebimento), 1, temp);
            }
        }
        fclose(fp);
        fclose(temp);
        remove("recebimentos.dat");
        rename("temp_rec.dat", "recebimentos.dat");
    }

    if (achou == 1) {
        printf("Cliente e seus recebimentos excluidos com sucesso.\n");
    } else {
        printf("Cliente nao encontrado.\n");
    }

    return 0;
}
