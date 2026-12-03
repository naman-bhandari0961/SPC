#include<stdio.h>

int fact(int n);
int prime(int n);
void swap(int *x, int *y);

int main(){
    int n, p, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", fact(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    if(prime(p) == 1)
        printf("%d is prime\n", p);
    else
        printf("%d is not prime\n", p);

    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}

int fact(int n){
    int i, f = 1;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int prime(int n){
    int i;
    if(n < 2)
        return 0;
    for(i = 2; i < n; i++){
        if(n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
