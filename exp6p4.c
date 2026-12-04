#include <stdio.h>

int main()
{
    char str[100];
    int i, len = 0, x = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++)
        len++;

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - 1 - i])
        {
            x = 0;
            break;
        }
    }

    if (x == 1)
        printf("String is palindrome\n");
    else
        printf("String is not palindrome\n");

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */