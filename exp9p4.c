
#include <stdio.h>

struct item
{
    char name[50];
    float price;
    int quantity;
};

void update(struct item x);

int main()
{
    struct item x;

    printf("Enter item name: ");
    scanf("%49s", x.name);

    printf("Enter item price: ");
    scanf("%f", &x.price);

    printf("Enter item quantity: ");
    scanf("%d", &x.quantity);

    printf("\nOriginal Item Details:\n");
    printf("Name: %s\n", x.name);
    printf("Price: %.2f\n", x.price);
    printf("Quantity: %d\n", x.quantity);

    update(x);

    return 0;
}

void update(struct item x)
{
    printf("\nEnter new price: ");
    scanf("%f", &x.price);

    printf("Enter new quantity: ");
    scanf("%d", &x.quantity);

    printf("\nUpdated Item Details:\n");
    printf("Name: %s\n", x.name);
    printf("Price: %.2f\n", x.price);
    printf("Quantity: %d\n", x.quantity);
}

/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */