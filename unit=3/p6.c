 #include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
} *start = NULL;

void create()
{
    struct node *newnode;
    newnode = (struct node*) malloc(sizeof(struct node));
    printf("Enter Value : ");
    scanf("%d", &newnode->data);
    newnode->prev = NULL;
    newnode->next = NULL;

    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        newnode->next = start;
        start->prev = newnode;
        start = newnode;
    }
}

void display()
{
    struct node *ptr;
    if (start == NULL)
    {
        printf("List is empty!\n");
        return;
    }
    printf("List elements: ");
    for (ptr = start; ptr != NULL; ptr = ptr->next) {
        printf("%d ", ptr->data);
    }
    printf("\n");
}

void main()
{
    int ch;
    while (1)
        {
        printf("\n-----Menu-----");
        printf("\n 1. Create");
        printf("\n 2. Display");
        printf("\n 3. Exit");

        printf("\n Enter Your Choice : ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            create();
            break;
        case 2:
            display();
            break;
        case 3:
            exit(0);
        default:
            printf("Invalid Choice !!!\n");
        }
    }
    getch();
}
