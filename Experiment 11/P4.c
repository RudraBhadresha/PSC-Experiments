//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int *maximum(int a[], int n)
{
    int i, max=0;

    for(i=1; i<n; i++)
    {
        if(a[i] > a[max])
            max = i;
    }

    return &a[max];
}

int main()
{
    int a[100], n, i;
    int *p;

    printf("Enter size: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    p = maximum(a,n);

    printf("Maximum = %d", *p);

    return 0;
}
