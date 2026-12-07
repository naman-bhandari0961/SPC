#include<stdio.h>

int x = 100;        // global variable

void show()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("a = %d, s = %d\n", a, s);
}

int main()
{
    register int i;
    extern int x;
    int sum = 0;

    printf("auto and static variables\n");
    show();
    show();
    show();

    for(i = 1; i <= 10; i++)
        sum = sum + i;
    printf("\nSum using register variable = %d\n", sum);

    printf("\nextern variable x = %d\n", x);
    x = x + 50;
    printf("x after change = %d\n", x);

    return 0;
}
