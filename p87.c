#include <stdio.h>

int smallest(int[], int);

int main()
{
    int a[50], n, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    result = smallest(a, n);

    printf("Smallest element = %d", result);

    return 0;
}

int smallest(int a[], int n)
{
    int i, min = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
            min = a[i];
    }

    return min;
}