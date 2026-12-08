#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data ;
    struct node * next;
};

int main()
{
    struct node *ptr = NULL;

    ptr =  (struct node *) malloc (sizeof(struct node)); 

    ptr->data = 11;
    ptr->next = NULL;

    printf("%d\n",ptr->data);

    free(ptr);

    return EXIT_SUCCESS;
}