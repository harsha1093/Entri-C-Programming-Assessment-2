#include<stdio.h>

//program that uses functions to evaluate a simple arithmetic expression given two numbers and an operator.

float add(float a, float b)
{
    return a + b;
}

float subtract(float a, float b)
{
    return a - b;
}

float multiply(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    if (b == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 0;
    }
    return a / b;
}

float calculate(float a, float b, char operator)
{
    switch (operator)
    {
        case '+':
            return add(a, b);
        case '-':
            return subtract(a, b);
        case '*':
            return multiply(a, b);
        case '/':
            return divide(a, b);
        default:
            printf("Error: Invalid operator.\n");
            return 0;
    }
}


int main()
{
    float num1, num2, result;
    char operator;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &operator);

    result = calculate(num1, num2, operator);

   
    printf("Result: %.2f\n", result);

    return 0;
}
