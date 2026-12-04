#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, count = 0;

    printf("ENTER THE STRING : ");
    fgets(str,100,stdin);

    while(str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
             count++;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
             count++;
        }

        i++;
    }

    printf("STRING AFTER CONVERSION = %s\n", str);
    printf("NUMBER OF CHARACTER = %d\n", count);

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */