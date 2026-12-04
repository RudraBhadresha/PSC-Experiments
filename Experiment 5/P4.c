//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    int a[100], n, i, min, max;
    int minpos=0, maxpos=0, temp;

    printf("Enter size: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    min = max = a[0];

    for(i=1; i<n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minpos = i;
        }

        if(a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
    }

    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[maxpos] = temp;

    printf("Minimum = %d\nMaximum = %d\n", min, max);

    printf("After swapping:\n");
    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}
