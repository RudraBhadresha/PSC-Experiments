//Bhadresha Rudra 
//IT-121
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], p[50];
    int i, j, found=-1;

    printf("Enter main string: ");
    scanf("%99s", s);

    printf("Enter pattern: ");
    scanf("%49s", p);

    for(i=0; s[i]!='\0'; i++)
    {
        for(j=0; p[j]!='\0' && s[i+j]==p[j]; j++);

        if(p[j]=='\0')
        {
            found=i;
            break;
        }
    }

    if(found != -1)
        printf("Pattern found at index %d", found);
    else
        printf("Pattern not found");

    return 0;
}
