#include<stdio.h>
#define COLLEGE "Chitkara"

int g = 50;     //global variable

int main(){
    int a = 10;
    float b = 5.5;
    char c = 'A';
    const int days = 7;
    int student_age = 18;
    int totalMarks = 400;

    printf("a = %d\n",a);
    printf("b = %.1f\n",b);
    printf("c = %c\n",c);
    printf("days = %d\n",days);
    printf("college = %s\n",COLLEGE);
    printf("student_age = %d\n",student_age);
    printf("totalMarks = %d\n",totalMarks);
    printf("global g = %d\n",g);

    {
        int a = 20;     // local variable inside block
        printf("a inside block = %d\n",a);
    }
    printf("a outside block = %d\n",a);
    return 0;
}
