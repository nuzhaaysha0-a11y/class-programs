#include <stdio.h>

int diagonal(int[10][10], int);

int main()
{
    int a[10][10], n, i, j, sum;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements: ");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    sum = diagonal(a, n);

    printf("Sum of major diagonal = %d", sum);

    return 0;
}

int diagonal(int a[10][10], int n)
{
    int i, sum = 0;

    for(i = 0; i < n; i++)
        sum = sum + a[i][i];

    return sum;
}