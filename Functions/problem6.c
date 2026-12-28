
#include <stdio.h>

// Recursive function to find GCD
int findGCD(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    else
    {
        return findGCD(b, a % b);
    }
}

int main()
{
    int n1, n2, gcd;

    printf("Enter two positive integers: ");
    scanf("%d %d", &n1, &n2);

    if (n1 <= 0 || n2 <= 0)
    {
        printf("Please enter positive integers.");
    }
    else
    {
        gcd = findGCD(n1, n2);

        printf("GCD of %d and %d = %d", n1, n2, gcd);
    }

    return 0;
}
