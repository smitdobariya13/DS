#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        printf("No smallest divisor exists for %d.\n", n);

    }

    for (i = 2; i <= n; i++)
    {
        if (n % i == 0)
        {
            printf("Smallest divisor of %d is %d\n", n, i);
            break;
        }
    }

    getch();
}
