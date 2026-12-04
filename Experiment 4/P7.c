//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    int n, i, flag=0;

    printf("Enter number: ");
    scanf("%d", &n);

    if(n <= 1)
        flag = 1;

    for(i=2; i<=n/i && !flag; i++)
    {
        if(n % i == 0)
            flag = 1;
    }

    if(flag == 0)
        printf("Prime Number");
    else
        printf("Not Prime Number");

    return 0;
}
