
#include <stdio.h>
// This program generates the Fibonacci series up to a specified number of terms.
int main()
{
    int n, i;
    int first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number of terms.");
    }
    else
    {
        printf("Fibonacci Series: ");

        for (i = 1; i <= n; i++)
        {
            printf("%d ", first);

            next = first + second;
            first = second;
            second = next;
        }
    }

    return 0;
}
