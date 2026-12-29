
#include <stdio.h>

// Function to count the frequency of each digit
void countFrequency(int n, int freq[])
{
    int digit;

    if (n == 0)
    {
        freq[0]++;
        return;
    }

    if (n < 0)
    {
        n = -n;
    }

    while (n > 0)
    {
        digit = n % 10;
        freq[digit]++;
        n = n / 10;
    }
}

int main()
{
    int n, i;
    int freq[10] = {0};

    printf("Enter an integer: ");
    scanf("%d", &n);

    countFrequency(n, freq);

    printf("\nDigit Frequency:\n");

    for (i = 0; i < 10; i++)
    {
        if (freq[i] > 0)
        {
            printf("%d appears %d times\n", i, freq[i]);
        }
    }

    return 0;
}
