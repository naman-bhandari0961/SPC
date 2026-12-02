#include<stdio.h>

int main(){
    int marks;
    char grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if(marks >= 90)
        grade = 'A';
    else if(marks >= 75)
        grade = 'B';
    else if(marks >= 60)
        grade = 'C';
    else if(marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    switch(grade)
    {
        case 'A': printf("Remarks: Excellent\n"); break;
        case 'B': printf("Remarks: Very Good\n"); break;
        case 'C': printf("Remarks: Good\n"); break;
        case 'D': printf("Remarks: Pass\n"); break;
        default: printf("Remarks: Fail\n");
    }
    return 0;
}
