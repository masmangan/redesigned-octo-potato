/*
1. Escreva um programa para um caixa de banco, que leia um valor inteiro
 e determina o número de notas de 100, 50, 10, 5 e 1 reais necessário para pagar a quantia. 
 
 Faça de forma que o número de notas usado seja o menor possível, exibindo o resultado na tela.

*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    printf(" Conversor \n");
    printf("=-=-=-=-=-=\n\n");

    int valor;

    printf("Informe o valor: ");
    scanf("%d", &valor);

    printf("VALOR=%d\n", valor);

    return 0;
}
