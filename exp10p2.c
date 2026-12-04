#include <stdio.h>

union Person
{
    char name[100];
    int d;
}n[10], d[10], m[10], y[10];

int main()
{
   
    int i, age, year;

    printf("Enter current year: ");
    scanf("%d", &year);

    // Input details
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter details of person %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %99[^\n]", n[i].name);

        printf("Enter date of birth (DD-MM-YYYY): ");
        scanf("%d-%d-%d", &d[i].d,&m[i].d,&y[i].d);
    }

    // Display details
    printf("\n----- PERSON DETAILS -----\n");

    for(i = 0; i < 10; i++)
    {
        age = year - y[i].d;
        printf("\nName: %s\n", n[i].name);

        if(age <= 18)
        {
            printf("Date of Birth: %d-%d-%d\n",
                   d[i].d, m[i].d, y[i].d);
        }
        else if(age <= 60)
        {
            printf("Age: %d years\n", age);
        }
        else
        {
            printf("Old person\n");
        }
    }

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */