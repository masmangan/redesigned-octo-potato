#include <stdio.h>
#include <stdlib.h>

typedef struct TNode
{
    int data;
    struct TNode *next;
} Node;

typedef struct
{
    Node *head;
    Node *tail;
    int size; // conveniente sempre saber o tamanho
} List;

int main()
{
    // Lista alocada no STACK
    List lista;
    // Lista alocada no HEAP!
    List *p;
    p = malloc(sizeof *p);

    printf("%d\n", lista.size);
    printf("%d\n", p->size);

    free(p);

    return 0;
}