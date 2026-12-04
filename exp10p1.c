#include <stdio.h>

union Book
{
    long long isbn;
    char title[50];
    float price;
};

int main()
{
    union Book b;

    printf("Enter ISBN number: ");
    scanf("%lld", &b.isbn);
    printf("ISBN Number: %lld\n", b.isbn);

    printf("\nEnter Book Title: ");
    scanf(" %[^\n]", b.title);
    printf("Book Title: %s\n", b.title);

    printf("\nEnter Book Price: ");
    scanf("%f", &b.price);
    printf("Book Price: %.2f\n", b.price);

    return 0;
}
/*
NAME :- VRAJ R HADVANI
CLASS :- F3  IT 
ROLL NO :- 136

 */