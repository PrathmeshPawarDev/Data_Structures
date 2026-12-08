#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node * next;
}NODE, *PNODE , **PPNODE ;

void  InsertFirst( PPNODE first , int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE) malloc (sizeof(NODE));
    
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = * first;
        *first = newn;
    }
}


int main()
{   
    PNODE head = NULL;
    InsertFirst(&head ,51);


    return EXIT_SUCCESS;
}