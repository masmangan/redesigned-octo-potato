#include <stdio.h>

int main()
{
    int *a; // a armazenará o endereço de b
    int b = 200;
    a = &b; // a armazenará o endereço de b

    printf("Valor de a: %p\n", a);
    printf("Valor de b: %d\n", b);
    
    printf("Endereço de a: %p\n", &a);
    printf("Endereço de b: %p\n", &b);
    
    printf("Conteúdo apontado por a: %d\n", *a);

    return 0;
}