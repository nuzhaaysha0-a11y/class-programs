#include <stdio.h>

int largest(int[], int);

int main()
{
    int a[50], n, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    result = largest(a, n);

    printf("Largest = %d", result);

    return 0;
}

int largest(int a[], int n)
{
    int i, max = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    return max;
}