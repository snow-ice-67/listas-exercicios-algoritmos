// 1) Escreva um programa que mostre o tamanho em byte que cada tipo de dados ocupa
// na memoria: char, int, float, double.

#include <stdio.h>
#include <stdlib.h>

int main(){

    printf("char: %zu bytes\n", sizeof(char));
    printf("int: %zu bytes\n", sizeof(int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));

    return 0;
}