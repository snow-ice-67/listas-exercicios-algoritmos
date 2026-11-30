// 7 - Faça um programa que mostre todos os recebimentos com data de vencimento
// dentro de um período qualquer. Não esqueça de mostrar também o nome do cliente e o
// total de dias em atraso. Quando não houver atraso, mostrar zero.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

int dataParaDias(char data[]) {
    int d, m, a;
    sscanf(data, "%d/%d/%d", &d, &m, &a);
    if (m <= 2) {
        a--;
        m += 12;
    }
    return 365 * a + a / 4 - a / 100 + a / 400 + (153 * m - 457) / 5 + d - 306;
}

int main() {
    FILE *fpRec, *fpCli;
    struct Recebimento r;
    struct Cliente c;
    char data_inicio[11], data_fim[11], data_atual[11], nome_cli[50];
    int dias_ini, dias_fim, dias_atual, dias_venc, atraso, achou = 0;

    printf("Data inicial do periodo (DD/MM/AAAA): ");
    scanf(" %[^\n]", data_inicio);
    printf("Data final do periodo (DD/MM/AAAA): ");
    scanf(" %[^\n]", data_fim);
    printf("Data atual (DD/MM/AAAA): ");
    scanf(" %[^\n]", data_atual);

    dias_ini = dataParaDias(data_inicio);
    dias_fim = dataParaDias(data_fim);
    dias_atual = dataParaDias(data_atual);

    fpRec = fopen("recebimentos.dat", "rb");
    if (fpRec == NULL) {
        printf("Erro ao abrir recebimentos.dat\n");
        return 1;
    }

    while (fread(&r, sizeof(struct Recebimento), 1, fpRec) == 1) {
        dias_venc = dataParaDias(r.data_vencimento);
        if (dias_venc >= dias_ini && dias_venc <= dias_fim) {
            achou = 1;
            strcpy(nome_cli, "Nao encontrado");

            fpCli = fopen("clientes.dat", "rb");
            if (fpCli != NULL) {
                while (fread(&c, sizeof(struct Cliente), 1, fpCli) == 1) {
                    if (c.cod_cli == r.cod_cli) {
                        strcpy(nome_cli, c.nome);
                    }
                }
                fclose(fpCli);
            }

            atraso = dias_atual - dias_venc;
            if (atraso < 0) {
                atraso = 0;
            }

            printf("Doc: %d | Cliente: %s | Valor: %.2f | Emissao: %s | Vencimento: %s | Dias em atraso: %d\n",
                   r.num_doc, nome_cli, r.valor_doc, r.data_emissao, r.data_vencimento, atraso);
        }
    }

    fclose(fpRec);

    if (achou == 0) {
        printf("Nenhum recebimento encontrado no periodo.\n");
    }

    return 0;
}
