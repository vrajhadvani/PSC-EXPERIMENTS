#include <stdio.h>
int main ()
{
    int i,n,max,maxp,min,minp,temp;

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

    max = a[0];
    min = a[0];
    maxp = 0;
    minp = 0;

    // FINDING THE MAXIMUM AND MINIMUM VALUE 
    for(i=1; i<n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
            maxp = i;
        }
         if (a[i] < min)
        {
            min = a[i];
            minp = i;
        }
    }

    // DISPLAY THE FOUND MAXIMUM AND MINIMUM VALUE 
    printf("MAXIMUM ELEMENT : %d (AT INDEX %d)\n",max,maxp);
    printf("MINIMUM ELEMENT : %d (AT INDEX %d)\n",min,minp);

    // SWAPPING VALUE OF THE MAXIMUM ANF MINIMUM ELEMENT 
    temp = a[maxp];
    a[maxp] = a[minp];
    a[minp] = temp;

    // PRINT THE ARRAY AFTER SWAPPING THE MAX AND MIN VALUE 
     printf("\nARRAY AFTER SWAPPING THE MAX AND MIN VALUE :  ");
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