#include<stdio.h>

int main()
{
    int arr[20], n, i, j, k, count, seen;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nDuplicate elements are:\n");
    for(i = 0; i < n; i++)
    {
        seen = 0;
        for(k = 0; k < i; k++)
        {
            if(arr[k] == arr[i])
                seen = 1;
        }
        if(seen == 1)
            continue;

        count = 1;
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
                count++;
        }

        if(count > 1)
            printf("%d (%d times)\n", arr[i], count);
    }

    return 0;
}
