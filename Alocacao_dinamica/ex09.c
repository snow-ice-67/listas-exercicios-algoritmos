// 9) Crie uma função que receba uma string e retorne o ponteiro para essa string invertida.

#include <stdio.h>
#include <stdlib.h>
#include <string.h> // Necessaria para strlen()

// Funcao pedida no exercicio 9
char* inverterString(const char *str) {
    if (str == NULL) {
        return NULL;
    }

    // Descobre o tamanho da string original (sem contar o '\0')
    int tam = strlen(str);

    // Aloca tam + 1 bytes para caber a palavra e o '\0' final
    char *invertida = (char *) malloc((tam + 1) * sizeof(char));
    if (invertida == NULL) {
        printf("Erro: memoria insuficiente!\n");
        return NULL;
    }

    // Copia os caracteres de tras para frente
    for (int i = 0; i < tam; i++) {
        invertida[i] = str[tam - 1 - i];
    }

    // Adiciona o caractere nulo no final para encerrar a string
    invertida[tam] = '\0';

    // Retorna o ponteiro para a nova string alocada
    return invertida;
}

int main() {
    char texto[100];

    printf("Digite uma palavra ou frase: ");
    scanf(" %[^\n]", texto); // Le a linha inteira, inclusive espacos

    // Chama a funcao e guarda o ponteiro retornado
    char *textoInvertido = inverterString(texto);

    if (textoInvertido != NULL) {
        printf("String invertida: %s\n", textoInvertido);

        // Libera a memoria alocada dinamicamente
        free(textoInvertido);
    }

    return 0;
}