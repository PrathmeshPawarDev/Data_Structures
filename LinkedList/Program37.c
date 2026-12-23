#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;

}NODE,*PNODE,**PPNODE;

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    return EXIT_SUCCESS;
}