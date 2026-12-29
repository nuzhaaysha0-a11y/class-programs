#include <stdio.h>

int sum(int[], int);

int main()
{
    int a[50], n, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    result = sum(a, n);

    printf("Sum = %d", result);

    return 0;
}

int sum(int a[], int n)
{
    int i, s = 0;

    for(i = 0; i < n; i++)
        s = s + a[i];

    return s;
}