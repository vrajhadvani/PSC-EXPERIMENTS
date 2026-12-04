#include <stdio.h>
int main ()
{
    char str1[100], str2[100];
    int i=0 , same  =1;

    // SCANING BOTH THE STRINGS 
    printf("ENTER THE FIRST STRING\n");
    fgets(str1, 100,stdin);

    printf("ENTER THE SECOND  STRING\n");
    fgets(str2,100,stdin);

    // COMPARING BOTH THE STRINGS  
    while (str1[i] != '\0' || str1[i] != '\0' )
    {
        if (str1[1] != str2[i])
        {
            same =0;
            break ;
        }
        i++;
    }

    //PRINTING THE STATEMENTS
    if (same == 1)
         printf("GIVEN STRINGS ARE SAME \n");
    else 
         printf(" GIVEN STRINGS ARE NOT SAME \n");

    return 0;
}
/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */