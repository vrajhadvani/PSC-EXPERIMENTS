#include <stdio.h>
int main ()
{
    int i,n,sum=1;
    printf("ENTER THE NUMBER  : \n ");
    scanf("%d",&n);

    for (i=1;i<=n;i++)
    {
        sum = sum * i;
    }

    printf("THE FACTORIAL OF THE NUMBER IS : %d",sum);
    return 0;

}


/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */