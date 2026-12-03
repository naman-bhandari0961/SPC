#include <stdio.h>

int main(){
    int num, temp, r, sum = 0;

    printf("Enter a 3 digit number: ");
    scanf("%d", &num);

    for(temp = num; temp > 0; temp = temp / 10)
    {
        r = temp % 10;
        sum = sum + r * r * r;
    }

    if(sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    return 0;
}
