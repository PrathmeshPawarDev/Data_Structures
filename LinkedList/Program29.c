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
    PNODE temp = NULL;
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
        temp = *first;
        while(temp->next != NULL)
        {
            temp= temp -> next;
        }
        temp->next = newn;
        newn->prev = temp;
    }
}
void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return ;
    }
    else if( (*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
        (*first)->prev = NULL;
    }
}
void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return ;
    }
    else if( (*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}
void Display(PNODE first)
{
    printf("Elements of doubly linear linked list :\n");
    printf("NULL<=>");
    while (first != NULL)
    {
        printf("| %d |<=>",first->data);
        first = first->next;
    }
    printf("NULL\n");
    
}
int Count(PNODE first)
{
    int iCount = 0;
    
    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }
    

    return iCount;
}
void InsertAtPos(PPNODE first ,int iNo,int iPos)
{
    int iSize = 0;
    iSize = Count(*first);

    PNODE newn = NULL;
    PNODE temp = NULL;
    

    if(iPos < 1 || iPos > (iSize+1) )
    {
        printf("Invalid position \n");
        return ;
    }
    if(iPos == 1)
    {
        InsertFirst(first,iNo);
    }
    else if(iPos == (iSize+1))
    {
        InsertLast(first,iNo);
    }
    else
    {
        newn = (PNODE)malloc (sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *first;
        for(int iCnt = 1;iCnt < (iPos-1);iCnt++)
        {
            temp = temp -> next;
        }
        newn->next = temp->next;
        newn->prev = temp;
        temp->next->prev = newn;
        temp->next = newn;
        
    }

}
void DeleteAtPos(PPNODE first ,int iPos)
{
    int iSize = 0;
    iSize = Count(*first);

    PNODE temp = NULL;
    PNODE target = NULL;
    

    if(iPos < 1 || iPos > iSize )
    {
        printf("Invalid position \n");
        return ;
    }
    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
       

        temp = *first;
        for(int iCnt = 1;iCnt < (iPos-1);iCnt++)
        {
            temp = temp -> next;
        }
        target = temp ->next;
        temp->next = target->next;
        temp->next->prev = temp;
        free(target);
        
    }
}
int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes: %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes: %d\n",iRet);

    /*
    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);
    printf("Number of nodes: %d\n",iRet);

    DeleteLast(&head);
    Display(head);
    iRet = Count(head);
    printf("Number of nodes: %d\n",iRet);
    */

    InsertAtPos(&head,105,5);
    Display(head);
    iRet = Count(head);
    printf("Number of nodes: %d\n",iRet);

    DeleteAtPos(&head,5);
    Display(head);
    iRet = Count(head);
    printf("Number of nodes: %d\n",iRet);

    
    return EXIT_SUCCESS;
}