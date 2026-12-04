//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    int a[100], n, i, pos, value;

    printf("Enter size: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    printf("Enter index and value: ");
    scanf("%d%d", &pos, &value);

    if(pos < 0 || pos > n || n >= 100)
    {
        printf("Invalid index or array size");
        return 0;
    }

    for(i=n; i>pos; i--)
        a[i] = a[i-1];

    a[pos] = value;
    n++;

    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}
