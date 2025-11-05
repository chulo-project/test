/**
 * WAP to read name, pages, and price of 5 books using
 * an array of structures and display the information
 * of the most expensive book.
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
    int i, j;
    struct Book books[5];

    for (i = 0; i < 5; i++)
    {
        printf("Enter name: ");
        scanf("%s", books[i].name);
        while (getchar() != '\n');

        printf("Enter pages: ");
        scanf("%d", &books[i].pages);

        printf("Enter price: ");
        scanf("%f", &books[i].price);
        while (getchar() != '\n');

        printf("\n");
    }

    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (books[i].price < books[j].price)
            {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }

    printf("\nDetails of the most expensive book:\n");
    printf("Name: %s\n", books[0].name);
    printf("Pages: %d\n", books[0].pages);
    printf("Price: %g\n", books[0].price);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
