//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int add(int a, int b)
{
    return a+b;
}

int sub(int a, int b)
{
    return a-b;
}

int mul(int a, int b)
{
    return a*b;
}

float divide(int a, int b)
{
    return (float)a/b;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Addition = %d\n", add(a,b));
    printf("Subtraction = %d\n", sub(a,b));
    printf("Multiplication = %d\n", mul(a,b));

    if(b != 0)
        printf("Division = %.2f", divide(a,b));
    else
        printf("Division by zero not possible");

    return 0;
}
