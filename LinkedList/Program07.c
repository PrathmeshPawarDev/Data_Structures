#include<stdio.h>
#include<stdlib.h>


struct node 
{
    int data;
    struct node *next;

};

int main()
{
    struct node obj1 , obj2 , obj3;
    struct node * head =  NULL;
    struct node * temp =  NULL;
    struct node ** p = NULL;

    head = &obj1;
    p = &head;
    temp = head;

    obj1.data = 11;
    obj1.next = &obj2;

    obj2.data = 21;
    obj2.next = &obj3;

    obj3.data = 51;
    obj3.next = NULL;

    while(temp != NULL)
    {
        printf("%d\n",temp->data);
        temp = temp -> next;
    }


    return EXIT_SUCCESS;
}