#include <stdio.h>

struct student
{
    char name[50];
    int roll;
    int marks;
};

void display(struct student s[], int n)
{
    int i;

    printf("\nStudents having marks greater than 500:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nName: %s", s[i].name);
            printf("\nRoll Number: %d", s[i].roll);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct student s[4];
    int i;

    for(i = 0; i < 4; i++)
    {
        printf("\nEnter student %d details:\n", i+1);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }

    display(s, 4);

    return 0;
}
