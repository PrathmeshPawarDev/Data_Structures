#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;

} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
    (*last)->next = *first;
}
void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;
    }
    else
    {

        (*last)->next = newn;
        *last = newn;
    }
    (*last)->next = *first;
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if( (*first)->next == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }else
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
        (*last)->next = *first;
    }
}
void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if( (*first)->next == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }else
    {
        temp = *first;
        while(temp->next != *last)
        {
            temp  = temp->next;
        }
        *last = temp;
        free(temp->next);
        (*last)->next = *first;
    }
}
void Display(PNODE first, PNODE last)
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    do
    {
        printf("|%d|->", first->data);
        first = first->next;
    } while (first != last->next);
    printf("\n");
}
int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    if(first == NULL && last == NULL)
    {
        return 0;
    }
    do
    {
        iCount++;
        first = first->next;
    } while (first != last->next);
    printf("\n");

    return iCount;
}
void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;

    int iSize = 0;
    iSize = Count(*first,*last);
    if( (iPos < 1) || (iPos > (iSize+1)) )
    {
        printf("Invalid Position \n");
        return ;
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
        newn = (PNODE) malloc (sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;

        temp = *first;
        for(int iCnt = 1;iCnt < iPos-1;iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;

        (*last)->next = *first;
    }


}
void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    
    PNODE temp = NULL;
    PNODE target = NULL;

    int iSize = 0;
    iSize = Count(*first,*last);
    if( (iPos < 1) || (iPos > iSize) )
    {
        printf("Invalid Position \n");
        return ;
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
        free(target);


        (*last)->next = *first;
    }
}
int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    Display(head, tail);
    iRet = Count(head,tail);
    printf("No. of Nodes :%d\n",iRet);

    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);

    Display(head, tail);
    iRet = Count(head,tail);
    printf("No. of Nodes :%d\n",iRet);

    /*
    DeleteFirst(&head,&tail);

    Display(head, tail);
    iRet = Count(head,tail);
    printf("No. of Nodes :%d\n",iRet);

    DeleteLast(&head,&tail);

    Display(head, tail);
    iRet = Count(head,tail);
    printf("No. of Nodes :%d\n",iRet);
    */


    InsertAtPos(&head,&tail,105,5);
    Display(head, tail);
    iRet = Count(head,tail);
    printf("No. of Nodes :%d\n",iRet);

    DeleteAtPos(&head,&tail,5);
    Display(head, tail);
    iRet = Count(head,tail);
    printf("No. of Nodes :%d\n",iRet);


    return EXIT_SUCCESS;
}