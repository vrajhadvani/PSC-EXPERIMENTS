#include <stdio.h>
int main ()
{
    int n,i,j,temp;

        //  ASKING NO OF ELEMENTS IN THE ARRAY 
    printf("ENTER THE NUMBER OF ELEMENTS PRESENT \n");
    scanf("%d",&n);
    int a[n];

    // INPUT OF ALL THE ELEMENTS OF ARRAY
    for (i=0; i<n; i++)
        {
           printf("ENTER THE VALUE OF %d NUMBERS \n ",(i+1));
            scanf("%d",&a[i]);
        } 

    //PRINTING ORIGINAL ARRAY 
    printf("\nORIGINAL ARRAY :  ");
    for (i=0; i<n; i++)
    {
        printf("%d  ",a[i]);    
    }
    printf("\n");

    // SORTING THE ARRAY 
    for (i =0; i < n-1; i++)
    {
        for (j = 0; j< n-1-i; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j +1] = temp;            }
        }


    }
        // PRINTING ARRAY AFTER SORTING 
        printf("\nARRAY AFTER SORTING  :  ");
        for (i=0; i<n; i++)
        {
            printf("%d  ",a[i]);    
        }
        printf("\n");
    return 0;
 }


/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */