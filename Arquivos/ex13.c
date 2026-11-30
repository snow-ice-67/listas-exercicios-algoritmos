// 13 - Faça um programa para:
// -Cadastrar as estações climáticas, por exemplo, primavera-verão e outono-inverno;
// -Cadastrar os estilistas;
// -Cadastrar as roupas. Lembre-se de que estilista e estação devem ter sido previamente cadastrados;
// -Mostrar um relatório de todas as roupas de uma determinada estação, informando,
// inclusive, o nome do estilista que a desenhou.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
    int opcao;
    FILE *fp, *fpAux;
    struct Estacao est;
    struct Estilista estil;
    struct Roupa rp;
    int achouEstilista, achouEstacao, codBusca;
    char nomeEstilista[50], nomeEstacao[50];

    do {
        printf("\n1. Cadastrar estacao\n");
        printf("2. Cadastrar estilista\n");
        printf("3. Cadastrar roupa\n");
        printf("4. Relatorio de roupas por estacao\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Codigo da estacao: ");
            scanf("%d", &est.cod_estacao);
            printf("Nome da estacao: ");
            scanf(" %[^\n]", est.nome_estacao);

            fp = fopen("estacoes.dat", "ab");
            if (fp != NULL) {
                fwrite(&est, sizeof(struct Estacao), 1, fp);
                fclose(fp);
                printf("Estacao cadastrada.\n");
            }
        } else if (opcao == 2) {
            printf("Codigo do estilista: ");
            scanf("%d", &estil.cod_estilista);
            printf("Nome do estilista: ");
            scanf(" %[^\n]", estil.nome_estilista);
            printf("Salario: ");
            scanf("%f", &estil.salario);

            fp = fopen("estilistas.dat", "ab");
            if (fp != NULL) {
                fwrite(&estil, sizeof(struct Estilista), 1, fp);
                fclose(fp);
                printf("Estilista cadastrado.\n");
            }
        } else if (opcao == 3) {
            printf("Codigo da roupa: ");
            scanf("%d", &rp.cod_roupa);
            printf("Descricao da roupa: ");
            scanf(" %[^\n]", rp.descricao);
            printf("Codigo do estilista: ");
            scanf("%d", &rp.cod_estilista);
            printf("Codigo da estacao: ");
            scanf("%d", &rp.cod_estacao);
            printf("Ano: ");
            scanf("%d", &rp.ano);

            achouEstilista = 0;
            fp = fopen("estilistas.dat", "rb");
            if (fp != NULL) {
                while (fread(&estil, sizeof(struct Estilista), 1, fp) == 1) {
                    if (estil.cod_estilista == rp.cod_estilista) {
                        achouEstilista = 1;
                    }
                }
                fclose(fp);
            }

            achouEstacao = 0;
            fp = fopen("estacoes.dat", "rb");
            if (fp != NULL) {
                while (fread(&est, sizeof(struct Estacao), 1, fp) == 1) {
                    if (est.cod_estacao == rp.cod_estacao) {
                        achouEstacao = 1;
                    }
                }
                fclose(fp);
            }

            if (achouEstilista == 1 && achouEstacao == 1) {
                fp = fopen("roupas.dat", "ab");
                if (fp != NULL) {
                    fwrite(&rp, sizeof(struct Roupa), 1, fp);
                    fclose(fp);
                    printf("Roupa cadastrada com sucesso.\n");
                }
            } else {
                printf("Estilista ou estacao nao cadastrados.\n");
            }
        } else if (opcao == 4) {
            printf("Informe o codigo da estacao: ");
            scanf("%d", &codBusca);

            achouEstacao = 0;
            fp = fopen("estacoes.dat", "rb");
            if (fp != NULL) {
                while (fread(&est, sizeof(struct Estacao), 1, fp) == 1) {
                    if (est.cod_estacao == codBusca) {
                        achouEstacao = 1;
                        strcpy(nomeEstacao, est.nome_estacao);
                    }
                }
                fclose(fp);
            }

            if (achouEstacao == 0) {
                printf("Estacao nao encontrada.\n");
            } else {
                printf("Roupas da estacao %s:\n", nomeEstacao);
                fp = fopen("roupas.dat", "rb");
                if (fp != NULL) {
                    while (fread(&rp, sizeof(struct Roupa), 1, fp) == 1) {
                        if (rp.cod_estacao == codBusca) {
                            strcpy(nomeEstilista, "Desconhecido");
                            fpAux = fopen("estilistas.dat", "rb");
                            if (fpAux != NULL) {
                                while (fread(&estil, sizeof(struct Estilista), 1, fpAux) == 1) {
                                    if (estil.cod_estilista == rp.cod_estilista) {
                                        strcpy(nomeEstilista, estil.nome_estilista);
                                    }
                                }
                                fclose(fpAux);
                            }
                            printf("Codigo: %d | Descricao: %s | Estilista: %s | Ano: %d\n",
                                   rp.cod_roupa, rp.descricao, nomeEstilista, rp.ano);
                        }
                    }
                    fclose(fp);
                }
            }
        }
    } while (opcao != 5);

    return 0;
}
