#include  <stdio.h>
int main ()
{
int marks;

printf("ENTER STUDENTS MARKS \n");
scanf("%d",&marks);

// CALCULATING THE GRADE OF THE STUDENT 
if 
(marks < 0 || marks > 100)
{
    printf("PLEASE ENTER  VALID MARKS \n ");
}
else if 
(marks > 80)
{
    printf("THE GRADE OF STUDENT IS A \n");
}
else if 
(marks >= 61)
{
    printf("THE GRADE OF STUDENT IS B \n");
}
else if 
(marks >= 51)
{
    printf("THE GRADE OF STUDENT IS C \n");
}
else if 
(marks >= 41)
{
    printf("THE GRADE OF STUDENT IS D \n");
}
else if 
(marks >= 35)
{
    printf("the GRADE OF STUDENT  is E \n");
}
 else if 
 (marks < 35 )
 {
    printf("THE GRADE OF STUDENT IS F\n");
 }
    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */