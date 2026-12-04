//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    int a[10][10], *p=&a[0][0];
    int n, i, j, flag=1;

    printf("Enter order: ");
    scanf("%d", &n);

    printf("Enter matrix:\n");

    for(i=0; i<n; i++)
        for(j=0; j<n; j++)
            scanf("%d", p+i*n+j);

    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            if(*(p+i*n+j) != *(p+j*n+i))
                flag=0;
        }
    }

    if(flag)
        printf("Symmetric Matrix");
    else
        printf("Not Symmetric Matrix");

    return 0;
}
