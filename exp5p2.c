#include <stdio.h>
int main ()
{
    int i,j,a,b,c,d,k;

// ACQUIRING THE DIMENSIONS OF BOTH MATRIX 
    printf("ENTER THE NO OF ROWS IN 1ST MATRIX \n");
    scanf("%d",&a);
    printf("ENTER THE NO OF COLUMNS IN 1ST MATRIX \n");
    scanf("%d",&b);
    printf("ENTER THE NO OF ROWS IN 2ND MATRIX \n");
    scanf("%d",&c);
    printf("ENTER THE NO OF COLUMNS IN 2ND MATRIX \n");
    scanf("%d",&d);

int A[a][b],B[c][d],C[a][d];
    if (b != c )
    {
        printf("THE MULTIPLICATION OF BOTH MATRIX CAN'T HAPPEN AS NO COLUMNS OF 1ST MATRIX IS NOT EQUAL TO NO OF ROWS OF 2ND MATRIX  ");
    }

    else
    { // SCANING OF 1ST  MATRIX 
        for (i=0; i<a; i++)
            {
                for (j=0; j<b; j++)
                {
                    printf("ENTER THE VALUE OF [%d][%d] ELEMENT OF THE 1ST MATRIX \n ",i+1,j+1);
                    scanf("%d",&A[i][j]);
                }
            }

        // PRINTING OF THE 1ST MATRIX 
        printf("THE 1ST MATRIX IS : \n");
         for (i=0; i<a; i++)
            {
                printf("\n");
                for (j=0; j<b; j++)
                {
                    printf("  %d",A[i][j]);
                }
            } 
    printf("\n");
 // SCANING OF 2ND  MATRIX 
        for (i=0; i<a; i++)
            {
                for (j=0; j<b; j++)
                {
                    printf("ENTER THE VALUE OF [%d][%d] ELEMENT OF THE 2ND MATRIX \n ",i+1,j+1);
                    scanf("%d",&B[i][j]);
                }
            }

        // PRINTING OF THE 2ND MATRIX 
        printf("THE 2ND MATRIX IS : \n");
         for (i=0; i<a; i++)
            {
                printf("\n");
                for (j=0; j<b; j++)
                {
                    printf("  %d",B[i][j]);
                }
            } 
    printf("\n");

    // MULTIPLICATION OF BOTH MATRIX 
     for (i=0; i<a; i++)
            {
                for (j=0; j<d; j++)
                {
                    C[i][j]=0;
                    for(k=0; k<b; k++)
                     {
                        C[i][j] += A[i][k] * B[k][j];
                     }
                 }
            }
  // PRINTING OF THE MULTIPLICATION OF BOTH MATRIX 
        printf("THE RESULT OF MULTIPLICATION MATRIX IS : \n");
         for (i=0; i<a; i++)
            {
                printf("\n");
                     for (j=0; j<b; j++)
                     {
                         printf("  %d",C[i][j]);
                     }
            }  


    }
    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */