#include<stdio.h>

int main()
{
    char name[20];
    int age,m1,m2,m3,total;
    float avg;

    printf("Enter name: ");
    scanf("%s",name);
    printf("Enter age: ");
    scanf("%d",&age);
    printf("Enter marks of 3 subjects: ");
    scanf("%d %d %d",&m1,&m2,&m3);

    total = m1+m2+m3;
    avg = total/3.0;

    printf("\n----- Student Details -----\n");
    printf("Name    : %s\n",name);
    printf("Age     : %d\n",age);
    printf("Marks   : %d  %d  %d\n",m1,m2,m3);
    printf("Total   : %d\n",total);
    printf("Average : %.2f\n",avg);
    return 0;
}
