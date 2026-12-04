//Bhadresha Rudra 
//IT-121
#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i=0, flag=1;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    while(a[i] != '\0' || b[i] != '\0')
    {
        if(a[i] != b[i])
        {
            flag = 0;
            break;
        }
        i++;
    }

    if(flag)
        printf("Given strings are same");
    else
        printf("Given strings are not same");

    return 0;
}
