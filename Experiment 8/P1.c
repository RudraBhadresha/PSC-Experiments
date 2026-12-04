//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int power(int x, int y)
{
    if(y == 0)
        return 1;

    return x * power(x, y-1);
}

int main()
{
    int x, y;

    printf("Enter base and power: ");
    scanf("%d%d", &x, &y);

    if(y < 0)
        printf("Enter non-negative power");
    else
        printf("Answer = %d", power(x,y));

    return 0;
}
