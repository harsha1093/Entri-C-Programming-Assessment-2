
#include <stdio.h>

// This program checks whether a given integer is even or odd.

int main()
{
    int num;

    
    
        printf("\nEnter an integer: ");
        scanf("%d", &num);

        if (num % 2 == 0)
        {
            printf("%d is Even\n", num);
        }
        else
        {
            printf("%d is Odd\n", num);
        }
    

    return 0;
}
