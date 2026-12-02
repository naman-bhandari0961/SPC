#include<stdio.h>

int main(){
    int a = 17,b = 5;
    unsigned int u = 4000000000;
    short int s = 32000;
    long int l = 100000;

    printf("Size of char = %d\n",sizeof(char));
    printf("Size of short int = %d\n",sizeof(short int));
    printf("Size of int = %d\n",sizeof(int));
    printf("Size of unsigned int = %d\n",sizeof(unsigned int));
    printf("Size of long int = %d\n",sizeof(long int));
    printf("Size of long long int = %d\n",sizeof(long long int));
    printf("Size of float = %d\n",sizeof(float));
    printf("Size of double = %d\n",sizeof(double));
    printf("Size of long double = %d\n",sizeof(long double));

    printf("\nunsigned int u = %u\n",u);
    printf("short int s = %d\n",s);
    printf("long int l = %ld\n",l);

    printf("\na = %d, b = %d\n",a,b);
    printf("a + b = %d\n",a+b);
    printf("a - b = %d\n",a-b);
    printf("a * b = %d\n",a*b);
    printf("a / b = %d\n",a/b);
    printf("a %% b = %d\n",a%b);
    return 0;
}
