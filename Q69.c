#include <stdio.h>

struct book
{
    char name[50];
    char author[50];
    float price;
};

int main()
{
    struct book b;
    struct book *p;

    p = &b;

    printf("Enter book name: ");
    scanf(" %[^\n]", p->name);

    printf("Enter author name: ");
    scanf(" %[^\n]", p->author);

    printf("Enter price: ");
    scanf("%f", &p->price);

    printf("\nBook Information\n");

    printf("Name: %s\n", p->name);
    printf("Author: %s\n", p->author);
    printf("Price: %.2f\n", p->price);

    return 0;
}
