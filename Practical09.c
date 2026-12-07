#include<stdio.h>
#include<math.h>

int main(){
    float u, a, t, V, S;
    float x, y, z, T;
    float b, p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);

    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &x, &y, &z);
    T = 2 * x + sqrt(y) + 9 * z;
    printf("T = %.2f\n", T);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);
    return 0;
}
