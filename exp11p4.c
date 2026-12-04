
#include <stdio.h>

int *findmax(int *p, int n);

int main()
{
    int a[100], n, i;
    int *p = a;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", p+i);
    }

    p = findmax(p, n);

    printf("\nMaximum number = %d", *p);

    return 0;
}

int *findmax(int *p, int n)
{
    int i;
    int *max = p;

    for(i = 1; i < n; i++)
    {
        if(*(p+i) > *max)
        {
            max = p+i;
        }
    }

    return max;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */