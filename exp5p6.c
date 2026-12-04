#include <stdio.h>
int main ()
{
    int i,x,value,n;
   

    printf(" ENTER THE TOTAL COUNT OF NUMBERS \n ");
    scanf("%d",&n);
    int a[n];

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

    //GETTING THE VALUE OF ELEMENT TO BE DELETE OUT OF THE ARRAY
    printf("ENTER THE ELEMENT TO DELETE: \n");
    scanf("%d",&value);

    // FINDING THE ELEMENT TO BE DELETED
    for (i=0; i<n; i++)
    {
        if (a[i] == value)
        {
            x = i;
            break;
        }
    }

        for (i = x; i < n; i++)
        {
            a[i] = a[i +1];
        }
        n--;
     printf("\nARRAY AFTER DELETING  THE  NUMBER  :  ");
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