//Bhadresha Rudra 
//IT-121
#include <stdio.h>

struct student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct student s[100], *p;
    int n, i, max=0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i=0; i<n; i++)
    {
        printf("Enter name, ID and percentage:\n");

        scanf("%29s%d%f",
        (p+i)->name,
        &(p+i)->id,
        &(p+i)->percentage);

        if((p+i)->percentage > (p+max)->percentage || i==0)
            max=i;
    }

    printf("\nHighest Percentage Student:\n");
    printf("Name = %s\n", (p+max)->name);
    printf("ID = %d\n", (p+max)->id);
    printf("Percentage = %.2f",
    (p+max)->percentage);

    return 0;
}
