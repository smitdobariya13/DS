#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data,ch;
    struct node *next;
}*start,*newnode;

void create_11()
{
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("enter value");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    start=newnode;
}

void display()
{
    struct node * ptr;
    for(ptr=start; ptr!=NULL; ptr=ptr->next)
    {
        printf("\n %d",ptr->data);
    }
}

void main()
{
    start=NULL;

    while(1)
    {
        printf("1. create");
        printf("2. display");
        printf("3.exit");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: create_11();
                    break;

            case 2: display();
                    break;

            case 3: exit(0);
                    break;

            default: printf("wrong choice");

        }

    }
    getch();
}




