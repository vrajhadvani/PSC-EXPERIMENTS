#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i, sum = 0;
    float avg;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    fp = fopen("numb.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    printf("Enter %d integer numbers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);

    fp = fopen("numb.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        sum = sum + num;
    }

    fclose(fp);

    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */