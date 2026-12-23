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

}
void InsertLast(PPNODE first,PPNODE last,int iNo)
{
    
}
void DeleteFirst(PPNODE first,PPNODE last)
{
    
}
void DeleteLast(PPNODE first,PPNODE last)
{
    
}
void Display(PNODE first,PNODE last)
{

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

    return EXIT_SUCCESS;
}