//Bhadresha Rudra 
//IT-121
#include <stdio.h>

union details
{
    char dob[15];
    int age;
};

struct person
{
    char name[30];
    int age;
    union details d;
};

int main()
{
    struct person p[10];
    int i, year;

    printf("Enter current year: ");
    scanf("%d", &year);

    for(i=0; i<10; i++)
    {
        printf("Enter name and age: ");
        scanf("%29s%d", p[i].name, &p[i].age);

        if(p[i].age <= 18)
        {
            printf("Enter DOB (dd-mm-yyyy): ");
            scanf("%14s", p[i].d.dob);
        }
        else
        {
            p[i].d.age = p[i].age;
        }
    }

    printf("\nPerson Details:\n");

    for(i=0; i<10; i++)
    {
        printf("\nName = %s", p[i].name);

        if(p[i].age <= 18)
            printf("\nDOB = %s", p[i].d.dob);
        else if(p[i].age > 60)
            printf("\nOld Person");
        else
            printf("\nAge = %d years", p[i].d.age);
    }

    return 0;
}
