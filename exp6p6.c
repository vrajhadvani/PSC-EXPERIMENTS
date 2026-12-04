#include <stdio.h>

int main()
{
    char str[10][50], temp[50];
    int n, i, j, k, cmp;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter %d strings:\n", n);

    for (i = 0; i < n; i++)
        scanf("%49s", str[i]);

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            cmp = 0;

            for (k = 0; str[j][k] != '\0' &&
                        str[j + 1][k] != '\0'; k++)
            {
                if (str[j][k] != str[j + 1][k])
                {
                    cmp = str[j][k] - str[j + 1][k];
                    break;
                }
            }

            if (cmp == 0)
                cmp = str[j][k] - str[j + 1][k];

            if (cmp > 0)
            {
                for (k = 0; str[j][k] != '\0'; k++)
                    temp[k] = str[j][k];

                temp[k] = '\0';

                for (k = 0; str[j + 1][k] != '\0'; k++)
                    str[j][k] = str[j + 1][k];

                str[j][k] = '\0';

                for (k = 0; temp[k] != '\0'; k++)
                    str[j + 1][k] = temp[k];

                str[j + 1][k] = '\0';
            }
        }
    }

    printf("Strings in alphabetical order:\n");

    for (i = 0; i < n; i++)
        printf("%s\n", str[i]);

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */