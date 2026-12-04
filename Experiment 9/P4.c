//Bhadresha Rudra 
//IT-121
#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct item *p, float price, int quantity)
{
    p->price = price;
    p->quantity = quantity;
}

int main()
{
    struct item a;
    float price;
    int quantity;

    printf("Enter item name, price and quantity: ");
    scanf("%29s%f%d", a.name, &a.price, &a.quantity);

    printf("Enter updated price and quantity: ");
    scanf("%f%d", &price, &quantity);

    update(&a, price, quantity);

    printf("\nName = %s", a.name);
    printf("\nPrice = %.2f", a.price);
    printf("\nQuantity = %d", a.quantity);

    return 0;
}
