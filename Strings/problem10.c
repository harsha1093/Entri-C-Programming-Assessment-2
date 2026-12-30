
#include <stdio.h>

// This program converts a string representation of a number into an integer.

int main()
{
    char str[100];
    int n = 0, i;

    printf("Enter a number as a string: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        
        if (str[i] < '0' || str[i] > '9')
        {
            printf("Invalid input. Enter digits only.\n");
            return 0;
        }

        // Convert character into integer
        n = n * 10 + (str[i] - '0');
    }

    printf("Converted integer = %d\n", n);

    return 0;
}
