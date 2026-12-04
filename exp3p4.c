
#include <stdio.h>

int main()
{
    float num1, num2, result;
    char operator;

//ACQUIRING THE OPERATOR AND BOTH THE NUMBERS OF CALCULATION 
    printf("Enter the operator (+, -, *, /):\n");
    scanf(" %c", &operator);

    printf("Enter 1st number:\n");
    scanf("%f", &num1);

    printf("Enter 2nd number:\n");
    scanf("%f", &num2);

// OPERATION OF THE CALCULATOR 
    switch (operator)
    {
        case '+':
            result = num1 + num2;
            printf("ADDITION OF BOTH NUMBERS = %f\n", result);
            break;

        case '-':
            result = num1 - num2;
            printf("SUBTRACTION OF BOTH NUMBERS = %f\n", result);
            break;

        case '*':
            result = num1 * num2;
            printf("MULTIPLICATION OF BOTH NUMBERS = %f\n", result);
            break;

        case '/':
            if (num2 == 0)
            {
                printf("DIVISION IS NOT POSSIBLE AS DENOMINATOR IS 0");
            }
            else
            {
                result = num1 / num2;
                printf("DIVISION OF BOTH NUMBERS = %f\n", result);
            }
            break;
    }

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */