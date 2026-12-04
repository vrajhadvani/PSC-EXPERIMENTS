#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("CHAR.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    printf("Enter characters (press ! to stop):\n");

    while ((ch = getchar()) != '!')
    {
        fputc(ch, fp);
    }

    fclose(fp);

    fp = fopen("CHAR.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }
    else
    {
        printf("\nContents of file:\n");

        while ((ch = fgetc(fp)) != EOF)
        {
            printf("%c", ch);
         }
    }
    fclose(fp);

    return 0;
}


/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */