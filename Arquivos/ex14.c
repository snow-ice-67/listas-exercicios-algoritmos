// 14 - Faça um programa que apresente o seguinte menu de opções:
// 1. Criar
// 2. Incluir
// 3. Sair
// Digite a opção desejada
// Na opcão 1: criar um arquivo com os campos: numero, nome, nota1 e nota2.
// Na opção 2: incluir todos os dados digitados, podendo haver repetição. No final da
// inclusão após pressionar ENTER o programa deve mostrar todos os registros
// cadastrados, calcular e mostrar a média das notas de cada registro.

#include <stdio.h>
#include <stdlib.h>

struct Aluno {
    int numero;
    char nome[50];
    float nota1;
    float nota2;
};

int main() {
    int opcao;
    FILE *fp;
    struct Aluno a;
    char linha[20];
    float media;

    do {
        printf("\n1. Criar\n");
        printf("2. Incluir\n");
        printf("3. Sair\n");
        printf("Digite a opcao desejada: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            fp = fopen("alunos.dat", "wb");
            if (fp == NULL) {
                printf("Erro ao criar o arquivo.\n");
                return 1;
            }
            fclose(fp);
            printf("Arquivo criado com sucesso.\n");
        } else if (opcao == 2) {
            fp = fopen("alunos.dat", "ab");
            if (fp == NULL) {
                printf("Erro ao abrir o arquivo.\n");
                return 1;
            }

            while (1) {
                printf("Numero: ");
                scanf("%d", &a.numero);
                printf("Nome: ");
                scanf(" %[^\n]", a.nome);
                printf("Nota 1: ");
                scanf("%f", &a.nota1);
                printf("Nota 2: ");
                scanf("%f", &a.nota2);

                fwrite(&a, sizeof(struct Aluno), 1, fp);

                getchar();
                printf("Pressione ENTER para finalizar ou digite S para continuar: ");
                fgets(linha, sizeof(linha), stdin);
                if (linha[0] == '\n') {
                    break;
                }
            }
            fclose(fp);

            fp = fopen("alunos.dat", "rb");
            if (fp != NULL) {
                printf("\nRegistros cadastrados:\n");
                while (fread(&a, sizeof(struct Aluno), 1, fp) == 1) {
                    media = (a.nota1 + a.nota2) / 2.0;
                    printf("Numero: %d | Nome: %s | Nota 1: %.2f | Nota 2: %.2f | Media: %.2f\n",
                           a.numero, a.nome, a.nota1, a.nota2, media);
                }
                fclose(fp);
            }
        }
    } while (opcao != 3);

    return 0;
}
