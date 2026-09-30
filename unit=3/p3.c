#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
}*start,*newnode;

void create_ll()
{

    newnode=(struct node *)malloc(sizeof(struct node));

    printf("enter value");
    scanf("%d",&newnode->data);
    newnode->next=start;
    start=newnode;
}

void display()
{
    struct node *ptr;
    for(ptr=start; ptr->next!=NULL; ptr=ptr->next)
    {
        printf("\n %d",ptr->data);
    }
}

void insert_start()
{
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("enter value:");
    scanf("%d",&newnode->data);
    newnode->next=start;
    start = newnode;

}

void insert_end()
{
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("enter the value:");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    struct node *ptr;
    ptr=start;
    while(ptr->next!=NULL)
    {
        ptr=ptr->next;
    }
    ptr->next=newnode;
}

void insert_after()
{
    int val;
    struct node *ptr,*preptr;
    newnode=(struct node *)malloc(sizeof(struct node));

    printf("enter value");
    scanf("%d",&newnode->data);
    printf("Enter value after which you want to insert");
    scanf("%d",&val);
    ptr=start;
    preptr=ptr;
    while(preptr->data!=val)
    {
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=newnode;
    newnode->next=ptr;
}

int main()
{
    start=NULL;
    int ch;
    while(1)
    {
        printf("\n1.create");
        printf("\n2.display");
        printf("\n3.insert at begining");
        printf("\n4.insert at end");
        printf("\n5.insert after");
        printf("\n6.exit");

        printf("\n enter your choice:");
        scanf("%d",&ch);


        switch(ch)
        {
            case 1: create_ll();
                break;
            case 2: display();
                break;
            case 3: insert_start();
                break;
            case 4: insert_end();
                break;
            case 5:insert_after();
                break;
            case 6: exit(0);
                break;
            default: printf("wrong choice");
        }
    }
    getch();
}
