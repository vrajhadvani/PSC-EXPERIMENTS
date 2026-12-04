#include <stdio.h>

void copy(char str[], char str1[]);
int main()
{
    char str[100], str1[100];

    printf("Enter first string: ");
    scanf("%99s", str);

    printf("Enter second string: ");
    scanf("%99s", str1);

    copy(str, str1);

    printf("First string after copying: %s", str);

    return 0;
}

void copy(char str[], char str1[])
{
    int i = 0, j = 0;

    // Find length of first string
    while(str[i] != '\0')
    {
        i++;
    }

    // Find length of second string
    while(str1[j] != '\0')
    {
        j++;
    }

    // Copy last 3 characters
    for(int k = j - 3; k < j; k++)
    {
        str[i] = str1[k];
        i++;
    }

    str1[i] = '\0';
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */