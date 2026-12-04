
#include <stdio.h>

struct Student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct Student s[100];
    struct Student *p = s;

    int n, i, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i+1);

        printf("Enter name: ");
        scanf("%49s", s[i].name);

        printf("Enter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter percentage: ");
        scanf("%f", &s[i].percentage);
    }

    for(i = 1; i < n; i++)
    {
        if(s[i].percentage > s[max].percentage)
        {
            max = i;
        }
    }

    printf("\nStudent with highest percentage:\n");

    printf("Name = %s\n", s[max].name);
    printf("ID = %d\n", s[max].id);
    printf("Percentage = %.2f%%", s[max].percentage);

    return 0;
}


/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */