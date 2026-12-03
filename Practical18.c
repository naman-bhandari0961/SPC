#include<stdio.h>

int main(){
    int i, n, sum = 0, a = 0, b = 1, c;

    // a) first 10 Fibonacci numbers
    printf("Fibonacci: ");
    for(i = 1; i <= 10; i++){
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // b) sum of even numbers till N
    printf("\n\nEnter N: ");
    scanf("%d", &n);
    for(i = 2; i <= n; i = i + 2){
        sum = sum + i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    // c) break and continue
    printf("\nUsing continue and break: ");
    for(i = 1; i <= 10; i++){
        if(i == 5)
            continue;
        if(i == 8)
            break;
        printf("%d ", i);
    }

    // c) goto
    printf("\nUsing goto: ");
    i = 1;
    start:
    if(i > 5)
        goto end;
    printf("%d ", i);
    i++;
    goto start;
    end:
    printf("\n");

    return 0;
}
