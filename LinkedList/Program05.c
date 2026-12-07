#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node * next;
};

int main()
{
    struct node obj1 , obj2 , obj3;
    struct node * head = NULL;
    struct node * temp = NULL;

    head = &obj1;
    temp = head;

    obj1.data = 11;
    obj1.next = &obj2;

    obj2.data = 21;
    obj2.next = &obj3;

    obj3.data = 51;
    obj3.next = NULL;

    printf("%d\n",temp->data);      //11
    temp = temp->next;

    printf("%d\n",temp->data);      //21
    temp = temp->next;      

    printf("%d\n",temp->data);      //21
    temp = temp->next;      

    printf("%d\n",temp);            //NULL           means 0
    
    
    



    return EXIT_SUCCESS;
}