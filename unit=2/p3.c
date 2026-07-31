#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;


void push(char c)
{
    if (top == MAX - 1)
    {
        printf("\nStack Overflow!\n");
    }
    else
    {
        top++;
        stack[top] = c;
    }
}


void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow!\n");
    }
    else
    {
        printf("%c", stack[top]);
        top--;
    }
}

int main()
{
    char str[MAX];
    int i;

    printf("Enter a string: ");
    fgets(str, MAX, stdin);


    str[strcspn(str, "\n")] = '\0';


    for (i = 0; i < strlen(str); i++)
    {
        push(str[i]);
    }

    printf("\nReversed string: ");


    while (top != -1)
    {
        pop();
    }

    printf("\n");

    return 0;
}
