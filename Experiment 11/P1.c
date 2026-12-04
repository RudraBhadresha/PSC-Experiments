//Bhadresha Rudra 
//IT-121
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    swap(&a, &b);

    printf("After swapping:\n");
    printf("A = %d\nB = %d", a, b);

    return 0;
}
