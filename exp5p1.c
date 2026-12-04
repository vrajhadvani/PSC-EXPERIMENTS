#include <stdio.h>
int main ()
{
    int i,sum=0,n;
    float average;

    printf("ENTER THE NUMBER OF ELEMENTS PRESENT\n");
    scanf("%d",&n);
    int a[n];

    for (i=0; i<n; i++)
        {
           printf("ENTER THE VALUE OF %d NUMBERS \n ",(i+1));
            scanf("%d",&a[i]);
        } 

    for (i=0; i<n; i++)
        {
          sum += a[i];
        } 
    average =(float)sum/n;

    printf("SUM OF %d NUMBERS IS : %d \n ",n,sum);
    printf("AVERAGE OF %d NUMBERS IS : %f",n,average);

   return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */