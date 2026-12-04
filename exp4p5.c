#include <stdio.h>
int main ()
{
    int i,n,count=0;
    printf("ENTER THE NUMBER : \n");
    scanf("%d",&n);

    for (i=0; i<n;i++)
    {
        if (n % (i+1)== 0)
        count++;
    }
    if (count == 2)
    {
    printf("THE ENTERED NUMBER IS PRIME NUMBER ");
    }
    else 
    {
    printf("THE ENTERED NUMBER IS NOT PRIME NUMBER ");
    }
     return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */