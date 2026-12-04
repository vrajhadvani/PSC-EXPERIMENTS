#include <stdio.h>
void cal_am(float p,float r,int n);
int main ()
{
    float p,r;
    int n;
    printf("ENTER THE PRINCIPLE AMOUNT \n ");
    scanf("%f",&p);

    printf("ENTER THE RATE OF INTEREST \n");
     scanf("%f",&r);

    printf("ENTER THE NUMBER OF PERIOD OF INTEREST \n");
    scanf("%d",&n);

    cal_am(p,r,n);
    return 0;
}

void cal_am(float p,float r,int n)
{
    int i;
    for (i=0;i<n;i++)
    {
         p = p * (1+ r /100.00);
    }
    printf("TOTAL AMOUNT = %.2f \n",p);

}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */