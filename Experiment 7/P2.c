//Bhadresha Rudra 
//IT-121
#include <stdio.h>

void amount(float p, float r, int n)
{
    int i;
    float total = p;

    for(i=1; i<=n; i++)
        total = total * (1+r);

    printf("Total Amount = %.2f", total);
}

int main()
{
    float p, r;
    int n;

    printf("Enter principal, rate and period: ");
    scanf("%f%f%d", &p, &r, &n);

    amount(p, r, n);

    return 0;
}
