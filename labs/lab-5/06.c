/**
 * WAP to create a structure for books with name,
 * pages, and price as members and display the
 * information. Use pointer to structure instead of
 * structure itself to access member variable.
 */

#include <stdio.h>

struct Book
{
    char name[20];
    int pages;
    float price;
};

int main()
{
    struct Book book, *ptr;
    ptr = &book;

    printf("Enter name: ");
    scanf("%s", ptr->name);
    while (getchar() != '\n');

    printf("Enter pages: ");
    scanf("%d", &ptr->pages);

    printf("Enter price: ");
    scanf("%f", &ptr->price);
    while (getchar() != '\n');

    printf("\nBook details:\n");
    printf("Name: %s\n", ptr->name);
    printf("Pages: %d\n", ptr->pages);
    printf("Price: %g\n", ptr->price);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
