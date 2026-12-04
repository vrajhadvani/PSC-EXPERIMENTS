#include <stdio.h>

int main()
{
    char str[100], str1[100];
    int i, j, found = 0;

    printf("ENTER THE MAIN STRING: ");
    scanf(" %[^\n]", str);

    printf("ENTER THE SUB STRING : ");
    scanf(" %[^\n]", str1);

    for (i = 0; str[i] != '\0'; i++)
    {
        for (j = 0; str1[j] != '\0'; j++)
        {
            if (str[i + j] != str1[j])
                break;
        }

        if (str1[j] == '\0')
        {
            printf("Pattern found at index %d\n", i);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Pattern not found\n");

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */