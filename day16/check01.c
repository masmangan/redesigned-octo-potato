#include <stdio.h>
#define SIZE 1000000 // um milhão
int main()
{
    double array[SIZE];
    printf("tam. mem: %zu\n", sizeof(double)*SIZE);
    for(int i=0; i<SIZE; i++)
        array[i] = i;
    return 0;
}