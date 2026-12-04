#include <stdio.h>
int main ()
{
    int n,i,a=0,b=1,c;
    printf ("ENTER THE NUMBER OF TERMS : \n");
   scanf("%d",&n);

    for (i=0;i<n;i++)
    {
        printf("THE %d TH TERM OF FIBONACCI IS %d \n ",i+1,a);
        c=a+b;
        a=b;
        b=c;
    }

    return 0;
}
/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */