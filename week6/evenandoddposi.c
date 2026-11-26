#include <stdio.h>

int main()
{
    int a[100], n, i;
    rintf("Enter number of elements: ");
    scanf("%d", &n);
     printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Elements at even positions: ");
    for(i = 0; i < n; i++)
    {
        if((i + 1) % 2 == 0)
            printf("%d ", a[i]);
    }

    printf("\nElements at odd positions: ");
    for(i = 0; i < n; i++)
    {
        if((i + 1) % 2 != 0)
            printf("%d ", a[i]);
    }

    return 0;
}