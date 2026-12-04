
#include <stdio.h>

struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[100];
    int n, i, search, found = 0;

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

    printf("\nEnter product ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++)
    {
        if(p[i].id == search)
        {
            printf("\nProduct Found!\n");
            printf("Product ID: %d\n", p[i].id);
            printf("Product Name: %s\n", p[i].name);
            printf("Product Price: %.2f\n", p[i].price);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nProduct not found.");
    }

    return 0;
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */