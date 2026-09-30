#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node
{
    int data;
    struct node * prev;
    struct node * next;
}*start = NULL, *newnode;

void create ()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("enter value: ");
    scanf("%d", &newnode->data);
    newnode->next = start;
    newnode->prev = NULL;

    if (start != NULL)
        start->prev = newnode;

    start = newnode;
}

