#include<stdio.h>

int main(){
    int a, b, c, max;
    float f = 7.89;
    int i = 65;
    char ch = 'b';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("\nType casting\n");
    printf("(int) 7.89 = %d\n", (int)f);
    printf("(float) 65 = %.2f\n", (float)i);
    printf("(char) 65 = %c\n", (char)i);
    printf("(int) 'b' = %d\n", (int)ch);
    printf("7 / 2 = %d\n", 7 / 2);
    printf("(float)7 / 2 = %.1f\n", (float)7 / 2);
    return 0;
}
