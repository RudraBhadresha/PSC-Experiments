//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    int days, years, months, remaining;

    printf("Enter total days: ");
    scanf("%d", &days);

    years = days / 360;
    remaining = days % 360;
    months = remaining / 30;
    remaining = remaining % 30;

    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d", remaining);

    return 0;
}
