#include <stdio.h>

// This program converts an integer into its string representation.

int main()
{
    int n, i = 0, j;
    char str[20];

    printf("Enter a whole number: ");

    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input.Enter an integer only.\n");
        return 0;
    }

    int negative = 0;

    if (n < 0)
    {
        negative = 1;
        n = -n;
    }

    if (n == 0)
    {
        str[i++] = '0';
    }

    while (n > 0)
    {
        str[i++] = (n % 10) + '0';
        n = n / 10;
    }

    if (negative)
    {
        str[i++] = '-';
    }

    str[i] = '\0';

    for (j = 0; j < i / 2; j++)
    {
        char temp = str[j];
        str[j] = str[i - 1 - j];
        str[i - 1 - j] = temp;
    }

    printf("Converted string = %s\n", str);

    return 0;
}