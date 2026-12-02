#include<stdio.h>
#define PI 3.14
#define MAX 100

int main(){
    float r = 5,area;
    area = PI*r*r;

    printf("PI = %.2f\n",PI);
    printf("MAX = %d\n",MAX);
    printf("Area of circle = %.2f\n",area);

    // printf("This line is a comment so it will not print\n");
    /* printf("This is also a comment\n"); */

    printf("End of program\n");
    return 0;
}
