
#include <stdio.h>

void mystrcat(char *p, char *q);

int main()
{
    char s[200], t[100];
    char *p = s, *q = t;

    printf("Enter first string: ");
    scanf(" %199[^\n]", s);

    printf("Enter second string: ");
    scanf(" %99[^\n]", t);

    mystrcat(p, q);

    printf("\nNew combined string: %s", s);

    return 0;
}

void mystrcat(char *p, char *q)
{
    while(*p != '\0')
    {
        p++;
    }

    while(*q != '\0')
    {
        *p = *q;
        p++;
        q++;
    }

    *p = '\0';
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */