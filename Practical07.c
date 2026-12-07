#include<stdio.h>

int main(){
    int a = 12, b = 5, c;

    printf("a = %d, b = %d\n", a, b);

    printf("\nArithmetic\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational\n");
    printf("a == b is %d\n", a == b);
    printf("a != b is %d\n", a != b);
    printf("a > b is %d\n", a > b);
    printf("a < b is %d\n", a < b);

    printf("\nLogical\n");
    printf("a > 10 && b > 10 is %d\n", a > 10 && b > 10);
    printf("a > 10 || b > 10 is %d\n", a > 10 || b > 10);
    printf("!(a > 10) is %d\n", !(a > 10));

    printf("\nAssignment\n");
    c = a;
    printf("c = %d\n", c);
    c += 5;
    printf("c += 5 gives %d\n", c);
    c -= 2;
    printf("c -= 2 gives %d\n", c);
    c *= 2;
    printf("c *= 2 gives %d\n", c);

    printf("\nIncrement / Decrement\n");
    c = 10;
    printf("c = %d\n", c);
    c++;
    printf("after c++ : %d\n", c);
    ++c;
    printf("after ++c : %d\n", c);
    c--;
    printf("after c-- : %d\n", c);

    printf("\nBitwise\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
