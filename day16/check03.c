#include <stdio.h>
#include <stdlib.h>

#define SIZE 2000000 // dois milhões
int main()
{
    double *array;
    
    array = malloc(sizeof *array * SIZE);

    printf("tam. mem: %zu\n", sizeof *array * SIZE);

    for (int i = 0; i < SIZE; i++)
        array[i] = i;
        
    free(array);

    return 0;
}