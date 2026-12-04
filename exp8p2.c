
#include <stdio.h>

int sum_dig(int n);

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum of digits = %d\n", sum_dig(n));

    return 0;
}

int sum_dig(int n)
{
    if (n == 0)
        return 0;
    else
        return (n % 10) + sum_dig(n / 10);
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */