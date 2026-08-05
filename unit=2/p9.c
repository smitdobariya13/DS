#include <stdio.h>
#include <conio.h>

#define MAX 10

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int val;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow! Cannot insert element.\n");
    }
    else
    {
        printf("Enter element to insert: ");
        scanf("%d", &val);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = val;

        printf("Element inserted successfully.\n");
    }
}


void delete()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue Underflow! Queue is empty.\n");
    }
    else
    {
        printf("Deleted element is: %d\n", queue[front]);
        front++;


        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}


void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is empty.\n");
    }
    else
    {
        printf("\nQueue elements are:\n");

        for (i = front; i <= rear; i++)
        {
            printf("%d\n", queue[i]);
        }
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n----- QUEUE MENU -----\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insert();
            break;

        case 2:
            delete();
            break;

        case 3:
            display();
            break;

        case 4:
            printf("Program terminated.\n");
            exit(0);

        default:
            printf("Invalid choice! Please enter a valid option.\n");
        }
    }

    getch();
}
