
#include <stdio.h>

float add(float a, float b);
float sub(float a, float b);
float div(float a, float b);
float mul(float a, float b);

int main()
{
    float a, b;
    char operator;

    printf("Choose operator (+, -, *, /): ");
    scanf("%c", &operator);

    printf("Enter 1st number: ");
    scanf("%f", &a);

    printf("Enter 2nd number: ");
    scanf("%f", &b);

    switch (operator)
    {
        case '+':
            printf("Addition of both numbers = %.2f\n", add(a, b));
            break;

        case '-':
            printf("Subtraction of both numbers = %.2f\n", sub(a, b));
            break;

        case '*':
            printf("Multiplication of both numbers = %.2f\n", mul(a, b));
            break;

        case '/':
            if (b != 0)
                printf("Division of both numbers = %.2f\n", div(a, b));
            else
                printf("Division is not possible because denominator is zero.\n");
            break;

        default:
            printf("Invalid operator!\n");
    }

    return 0;
}

float add(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float mul(float a, float b)
{
    return a * b;
}

float div(float a, float b)
{
    return a / b;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */