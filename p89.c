#include <stdio.h>

float average(int[], int);

int main()
{
    int a[50], n, i;
    float result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    result = average(a, n);

    printf("Average = %.2f", result);

    return 0;
}

float average(int a[], int n)
{
    int i, sum = 0;

    for(i = 0; i < n; i++)
        sum = sum + a[i];

    return (float)sum / n;
}