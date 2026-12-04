#include <stdio.h>
void swap(int *x, int *y);

int main()
{
    int a, b;
    int *x=&a, *y=&b;


    printf("Enter 1ST number: ");
    scanf("%d",&a);

    printf("Enter 2ND number: ");
    scanf("%d",&b);

    printf("\nBefore swapping:");
    printf("\na = %d", a);
    printf("\nb = %d", b);

    swap(x,y);

    printf("\n\nAfter swapping:");
    printf("\na = %d", a);
    printf("\nb = %d", b);

    return 0;
}
void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */