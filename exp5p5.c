#include <stdio.h>
int main ()
{
    int i,index,value,n;
   

    printf("ENTER THE NUMBER OF ELEMENTS PRESENT \n");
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

    // ACQUIRING THE INDEX POSITION AND VALUE OF THE NUMBER TO INSERTED 
    printf("ENTER THE INDEX AT WHICH TO INSERT THE NUMBER \n ");
    scanf("%d",&index);

    printf("ENTER THE value OF THE NUMBER TO BE INSERTED  \n ");
    scanf("%d",&value);
 
    if (index <0 || index >n)
    {
        printf("INVALID INDEX POSITION PLEASE ENTER A VALID INDEX POSITION  ");    
    }

    else
    {
    // INSERTING THE NUMBER AT THE GIVEN POSITION IN THE ARRAY  
        for (i = index; i> n; i++)
        {
            a[i + 1] = a[i];
        }   

        a[index]= value;

        // PRINTING ARRAY AFTER INSERTING THE NUMBER 
        printf("\nARRAY AFTER INSERTING THE  NUMBER  :  ");
        for (i=0; i<n; i++)
        {
            printf("%d  ",a[i]);    
        }
        printf("\n");
    }
    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */