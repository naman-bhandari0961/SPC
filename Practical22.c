#include<stdio.h>

int main()
{
    int marks[5], i, j, total = 0, high, low;
    int a[2][2], b[2][2], c[2][2];

    for(i = 0; i < 5; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    high = marks[0];
    low = marks[0];
    for(i = 1; i < 5; i++)
    {
        if(marks[i] > high)
            high = marks[i];
        if(marks[i] < low)
            low = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);

    printf("\nEnter 4 elements of matrix A: ");
    for(i = 0; i < 2; i++)
        for(j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter 4 elements of matrix B: ");
    for(i = 0; i < 2; i++)
        for(j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("\nSum of matrices:\n");
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
