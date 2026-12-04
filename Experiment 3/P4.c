//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    int a, b, ch;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("1.Add\n2.Subtract\n3.Multiply\n4.Divide\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Sum = %d", a+b);
            break;

        case 2:
            printf("Difference = %d", a-b);
            break;

        case 3:
            printf("Product = %d", a*b);
            break;

        case 4:
            if(b != 0)
                printf("Division = %.2f", (float)a/b);
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
