//Bhadresha Rudra 
//IT-121
#include <stdio.h>
#include <string.h>

int main()
{
    char s[10][50], temp[50];
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%49s", s[i]);

    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(strcmp(s[j], s[j+1]) > 0)
            {
                strcpy(temp, s[j]);
                strcpy(s[j], s[j+1]);
                strcpy(s[j+1], temp);
            }
        }
    }

    printf("Sorted strings:\n");
    for(i=0; i<n; i++)
        printf("%s\n", s[i]);

    return 0;
}
