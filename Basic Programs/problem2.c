
#include <stdio.h>
// This program checks whether a given integer is prime or not.

int main()
{
    int n, i, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("%d is not a Prime number", n);
    }
    else
    {
        for (i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                count++;
                break;
            }
        }

        if (count == 0)
        {
            printf("%d is a Prime number", n);
        }
        else
        {
            printf("%d is not a Prime number", n);
        }
    }

    return 0;
}
