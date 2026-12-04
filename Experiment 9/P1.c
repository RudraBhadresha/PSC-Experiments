//Bhadresha Rudra 
//IT-121
#include <stdio.h>

struct student
{
    int id;
    char name[30];
    int m1, m2, m3, total;
};

int main()
{
    struct student s[10];
    int i, max=0;

    for(i=0; i<10; i++)
    {
        printf("Enter ID, name and 3 marks:\n");
        scanf("%d%29s%d%d%d",
        &s[i].id, s[i].name,
        &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1+s[i].m2+s[i].m3;

        if(s[i].total > s[max].total || i==0)
            max = i;
    }

    printf("\nID\tName\tTotal\n");

    for(i=0; i<10; i++)
        printf("%d\t%s\t%d\n",
        s[i].id, s[i].name, s[i].total);

    printf("\nHighest Total:\n");
    printf("ID = %d\nName = %s\nTotal = %d",
    s[max].id, s[max].name, s[max].total);

    return 0;
}
