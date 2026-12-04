//Bhadresha Rudra 
//IT-121
#include <stdio.h>

union book
{
    int isbn;
    char title[50];
    float price;
};

int main()
{
    union book b;
    int ch;

    printf("1. ISBN\n2. Title\n3. Price\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Enter ISBN: ");
            scanf("%d", &b.isbn);
            printf("ISBN = %d", b.isbn);
            break;

        case 2:
            printf("Enter title: ");
            scanf("%49s", b.title);
            printf("Title = %s", b.title);
            break;

        case 3:
            printf("Enter price: ");
            scanf("%f", &b.price);
            printf("Price = %.2f", b.price);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
