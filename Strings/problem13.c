
#include <stdio.h>

// This program reverses a string entered by the user.

int main()
{
    char str[100];
    int i, length = 0;
    char temp;

    printf("Enter a string: ");
    scanf("%99[^\n]", str);

    // Find the length of the string
    while (str[length] != '\0')
    {
        length++;
    }

    // Reverse the string
    for (i = 0; i < length / 2; i++)
    {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    printf("Reversed string = %s\n", str);

    return 0;
}
