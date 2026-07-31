#include <stdio.h>
#include <conio.h>


#define MAX 100

int stack[MAX];
int top = -1;

void push(int b)
{
    top++;
    stack[top]=b;
}

int pop()
{
        int v;
        v=stack[top];
        top--;
        return v;
}

int main()
{
    int b,p,i,val,mul;
    printf("Enter the base: ");
    scanf("%d", &b);

    printf("Enter the p: ");
    scanf("%d", &p);

    for (i=1;i<=p;i++)
    {
        push(b);
    }
    mul=1;
    for (i = 0; i < p; i++)
    {
        val=pop();
        mul=mul*val;
    }
    printf("%d^%d = %d\n", b, p, mul);

    getch();
}
