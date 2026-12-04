#include <stdio.h>
int main ()
{
    int a;
    int blanks=0, tabs = 0, newlines = 0; 
    printf ("ENTER THE TEXT : \n ");
    
    while ((a = getchar ()) != EOF && a != 26)
    {
        if (a == ' ')
        {
            blanks++;
        }
        else if (a == '\t')
        {
            tabs++;
        }
        else if (a == '\n')
        {
            newlines++;
        }
    }

    printf("BLANKS = %d \n",blanks);
    printf("TABS = %d \n ",tabs);
    printf("NEWLINES = %d \n",newlines);

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */