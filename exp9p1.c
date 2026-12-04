
#include <stdio.h>

struct student
{
    int id;
    char name[50];
    int m1, m2, m3;
    int total;
};

int main()
{
    struct student s[10];
    int i, max = 0, pos = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter student ID: ");
        scanf("%d", &s[i].id);

        printf("Enter student name: ");
        scanf("%49s", s[i].name);

        printf("Enter marks of three subjects: ");
        scanf("%d%d%d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > max)
        {
            max = s[i].total;
            pos = i;
        }
    }

    // Display result table
    printf("\n------------- RESULT TABLE -------------\n");

    printf("\nID\tName\tM1\tM2\tM3\tTotal\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n",
        s[i].id, s[i].name,
        s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    printf("\nHighest Total Student Details:\n");
    printf("ID: %d\n", s[pos].id);
    printf("Name: %s\n", s[pos].name);
    printf("Total Marks: %d\n", s[pos].total);

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */