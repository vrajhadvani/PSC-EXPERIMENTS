
#include <stdio.h>

int expo(int x, int y);

int main()
{
    int x, y;

    printf("Enter the base: ");
    scanf("%d", &x);

    printf("Enter the exponent: ");
    scanf("%d", &y);

    printf("Result = %d\n", expo(x, y));

    return 0;
}

int expo(int x, int y)
{
    if (y == 0)
        return 1;
    else
        return x * expo(x, y - 1);
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */