#include <stdio.h>

void func1()
{
    int vet[] = {40, 90, 120};
    int i, *ptr;
    ptr = vet;
    for (i = 0; i < 3; i++)
        printf("%d ", *ptr++);
}

void func2()
{
    int vet[] = {40, 90, 120};
    int i, *ptr;
    ptr = vet;
    for (i = 0; i < 3; i++)
        printf("%d ", (*ptr)++);
}

int main() 
{
    func1();
    printf("\n");
    func2();
    printf("\n");
    return 0;
}