#include <stdio.h>

void add(int[10][10], int[10][10], int, int);

int main()
{
    int a[10][10], b[10][10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter first matrix: ");

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix: ");

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    add(a, b, r, c);

    return 0;
}

void add(int a[10][10], int b[10][10], int r, int c)
{
    int i, j;

    printf("Sum of matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", a[i][j] + b[i][j]);

        printf("\n");
    }
}