#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data ;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE; 


int main()
{
    PNODE ptr = NULL;

    ptr =  (PNODE) malloc (sizeof(NODE)); 

    ptr->data = 11;
    ptr->next = NULL;

    printf("%d\n",ptr->data);

    free(ptr);

    return EXIT_SUCCESS;
}