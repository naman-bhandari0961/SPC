#include<stdio.h>

struct employee
{
    int id;
    char name[20];     // array inside structure
    float salary;
};

int main()
{
    struct employee e[5];      // array of structure
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter id, name and salary of employee %d: ", i + 1);
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    printf("\nID\tName\tSalary\n");
    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n", e[i].id, e[i].name, e[i].salary);
    }

    return 0;
}
