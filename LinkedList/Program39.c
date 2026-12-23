#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,PPNODE last,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE )malloc (sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;


    if(*first == NULL   && *last == NULL)
    {
        *first = newn;
        *last = newn;
        newn->next = *first;
        newn->prev = *last;
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn;
        *first = newn;
        newn->prev = *last;
        (*last)->next = newn;
    }

}
void InsertLast(PPNODE first,PPNODE last,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE )malloc (sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;


    if(*first == NULL   && *last == NULL)
    {
        *first = newn;
        *last = newn;
        newn->next = *first;
        newn->prev = *last;
    }
    else
    {

    }
}
void DeleteFirst(PPNODE first,PPNODE last)
{

}
void DeleteLast(PPNODE first,PPNODE last)
{
    
}
void Display(PNODE first,PNODE last)
{

    if(first == NULL   && last == NULL)
    {
        return;
    }
    do
    {
        printf("|%d|<=>",first->data);
        first = first->next;
    }while(first != last->next);
}
int Count(PNODE first,PNODE last)
{
    return 0;
}
void InsertAtPos(PPNODE first,PPNODE last,int iNo,int iPos)
{

}
void DeleteAtPos(PPNODE first,PPNODE last,int iPos)
{

}
int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    Display(head,tail);

    return EXIT_SUCCESS;
}