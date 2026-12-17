#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc (sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                          //$

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next =*first;
        (*first)->prev = newn;
        *first = newn;
    }

}
void InsertLast(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc (sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                          //$

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        
    }
}
void DeleteFirst(PPNODE first)
{

}
void DeleteLast(PPNODE first)
{
    
}
void Display(PNODE first)
{
    printf("Elements of doubly linear linked list :\n");
    printf("NULL->");
    while (first != NULL)
    {
        printf("| %d |->",first->data);
        first = first->next;
    }
    printf("NULL\n");
    
}
int Count(PNODE first)
{
    return 0;
}
void InsertAtPos(PPNODE first ,int iNo,int iPos)
{

}
void DeleteAtPos(PPNODE first ,int iPos)
{
    
}
int main()
{
    PNODE head = NULL;
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    return EXIT_SUCCESS;
}