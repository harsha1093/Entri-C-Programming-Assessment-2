#include<stdio.h>

#include <stdio.h>

// Function to check whether a number is perfect
int isPerfect(int num)
{
    int i, sum = 0;

    for (i = 1; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            sum = sum + i;
        }
    }

    if (sum == num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    int num;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0)
    {
        printf("Please enter a positive integer.");
    }
    else if (isPerfect(num))
    {
        printf("%d is a Perfect Number.", num);
    }
    else
    {
        printf("%d is not a Perfect Number.", num);
    }

    return 0;
}
