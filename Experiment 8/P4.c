//Bhadresha Rudra 
//IT-121
#include <stdio.h>
#include <string.h>

void copy(char a[], char b[])
{
    int i, j, len;

    len = strlen(b);
    i = strlen(a);

    for(j=(len>=3 ? len-3 : 0); j<len; j++)
    {
        a[i] = b[j];
        i++;
    }

    a[i] = '\0';
}

int main()
{
    char a[200], b[100];

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    copy(a,b);

    printf("Result = %s", a);

    return 0;
}
