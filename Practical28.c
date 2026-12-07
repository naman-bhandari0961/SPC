#include<stdio.h>

struct complex
{
    int real;
    int imag;
};

int main()
{
    struct complex c1, c2, sum;

    printf("Enter real and imaginary part of first number: ");
    scanf("%d %d", &c1.real, &c1.imag);

    printf("Enter real and imaginary part of second number: ");
    scanf("%d %d", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("\nFirst number = %d + %di\n", c1.real, c1.imag);
    printf("Second number = %d + %di\n", c2.real, c2.imag);
    printf("Sum = %d + %di\n", sum.real, sum.imag);

    return 0;
}
