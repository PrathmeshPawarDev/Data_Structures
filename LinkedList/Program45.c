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
        (*last)->next = newn;
        newn->prev = *last;
        *last = newn;
        (*last)->next = *first;
    }
}
void DeleteFirst(PPNODE first,PPNODE last)
{
    if(*first == NULL   && *last == NULL)
    {
        return ;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        *first = (*first)->next;
        free( (*first)->prev);
        (*first)->prev = *last;
        (*last)->next = *first;
    }
}
void DeleteLast(PPNODE first,PPNODE last)
{
    PNODE temp = NULL;

    if(*first == NULL   && *last == NULL)
    {
        return ;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;
        while(temp->next != *last)
        {
            temp = temp->next;
        }
        free(*last);
        *last = temp;
        (*first)->prev = *last;
        (*last)->next = *first;

    } 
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
    printf("\n");
}
int Count(PNODE first,PNODE last)
{
    int iCount = 0;
    if(first == NULL   && last == NULL)
    {
        return 0;
    }
    do
    {
        iCount++;
        first = first->next;
    }while(first != last->next);

    return iCount;
}
void InsertAtPos(PPNODE first,PPNODE last,int iNo,int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    int iSize = 0;
    iSize = Count(*first,*last);

    if(iPos < 1 || iPos > (iSize+1))
    {
        printf("Invalid Position");
        return;
    }
    if(iPos == 1)
    {
        InsertFirst(first,last,iNo);
    }
    else if(iPos == (iSize+1))
    {
        InsertLast(first,last,iNo);
    }
    else
    {
        newn = (PNODE )malloc (sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;
        for(int iCnt = 1;iCnt < iPos-1;iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;
        temp->next = newn;
        newn->next->prev = newn;


    }

}
void DeleteAtPos(PPNODE first,PPNODE last,int iPos)
{
    PNODE target = NULL;
    PNODE temp = NULL;

    int iSize = 0;
    iSize = Count(*first,*last);

    if(iPos < 1 || iPos > iSize)
    {
        printf("Invalid Position");
        return;
    }
    if(iPos == 1)
    {
        DeleteFirst(first,last);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first,last);
    }
    else
    {
      

        temp = *first;
        for(int iCnt = 1;iCnt < iPos-1;iCnt++)
        {
            temp = temp->next;
        }   
        target = temp->next;
        temp->next = temp->next->next;
        temp->next->prev = temp;
        free(target);

    }

    

}
int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;


    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("No. of nodes: %d\n",iRet);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("No. of nodes: %d\n",iRet);
/*
    DeleteFirst(&head,&tail);
    Display(head,tail);

    iRet = Count(head,tail);
    printf("No. of nodes: %d\n",iRet);

    DeleteLast(&head,&tail);
    Display(head,tail);

    iRet = Count(head,tail);
    printf("No. of nodes: %d\n",iRet);
*/

    InsertAtPos(&head,&tail,105,5);
    Display(head,tail);

    iRet = Count(head,tail);
    printf("No. of nodes: %d\n",iRet);

    DeleteAtPos(&head,&tail,5);
    Display(head,tail);

    iRet = Count(head,tail);
    printf("No. of nodes: %d\n",iRet);

    return EXIT_SUCCESS;
}