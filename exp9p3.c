
#include <stdio.h>

struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[100], temp;
    int n, i, j, k, flag;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%49s", p[i].name);

        printf("Enter product price: ");
        scanf("%f", &p[i].price);
    }

    // Sorting alphabetically
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            flag = 0;

            for(k = 0; p[j].name[k] != '\0' &&
                        p[j + 1].name[k] != '\0'; k++)
            {
                if(p[j].name[k] > p[j + 1].name[k])
                {
                    flag = 1;
                    break;
                }
                else if(p[j].name[k] < p[j + 1].name[k])
                {
                    break;
                }
            }

            if(flag == 0 &&
               p[j].name[k] == '\0' &&
               p[j + 1].name[k] != '\0')
            {
                flag = 0;
            }

            if(flag == 1)
            {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nProducts in Alphabetical Order:\n");
    printf("\nID\tName\tPrice\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",
               p[i].id, p[i].name, p[i].price);
    }

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */