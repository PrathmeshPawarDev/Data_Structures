#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE , *PNODE , **PPNODE;


void InsertFirst(PPNODE first ,int iNo)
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
        newn->next = *first;
        *first  = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    if(*first == NULL)
    {
        return;
    }
    else if( (*first) ->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        PNODE temp = NULL;
        temp = *first;
        *first = (*first) -> next;
        free(temp);
    }
}
void DeleteLast(PPNODE first)
{
     if(*first == NULL)
    {
        return;
    }
    else if( (*first) ->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        PNODE temp = NULL;
        temp = *first;
        
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
        
    }
}

void InsertLast(PPNODE first ,int iNo)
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
        PNODE temp = NULL;
        temp = *first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        
    }
}
void Display(PNODE first)
{
    printf("Elements in nodes are :\n");
    while(first != NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}


int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first , int iNo ,int iPos)
{
    int iSize = 0;
    iSize = Count(*first);

    if(iPos < 1 || iPos > (iSize+1))
    {
        printf("Invalid Position \n");
        return ;

    }
    else if(iPos == 1)
    {
        InsertFirst(first,iNo);
    }
    else if((iPos -1) == (iSize))
    {
        InsertLast(first,iNo);
    }
    else
    {
        PNODE newn = NULL;
        PNODE temp = NULL;

        newn = (PNODE) malloc (sizeof(NODE));
        newn ->data = iNo;
        newn -> next=NULL;

        temp = *first;
        for(int iCnt = 1;iCnt < (iPos-1); iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn; 
    }

}
void DeleteAtPos(PPNODE first ,int iPos)
{
    int iSize = 0;
    iSize = Count(*first);

    if(iPos < 1 || iPos > iSize)
    {
        printf("Invalid position\n");
        return;
    }

    if(*first == NULL)
    {
        return;
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else
    {
        PNODE temp1 = NULL;
        PNODE temp2 = NULL;
        temp1 = *first;
        for(int iCnt =1 ;iCnt < (iPos-1);iCnt++ )
        {
            temp1 = temp1 -> next;
        }
        temp2 = temp1->next;
        temp1->next = temp1->next->next;
        free(temp2);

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
    printf("number of nodes are :%d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
    
    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);
/*
    DeleteFirst(&head);
    Display(head);
    
    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);

    DeleteLast(&head);
    Display(head);
    
    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet); 

    InsertAtPos(&head,105,1);
    Display(head);

    
    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);
    */

    DeleteAtPos(&head,2);
    Display(head);

    
    iRet = Count(head);
    printf("number of nodes are :%d\n",iRet);

    return EXIT_SUCCESS;
}