#include <stdio.h>

int power(int, int);

int main()
{
    int a, b, result;

    printf("Enter base and exponent: ");
    scanf("%d%d", &a, &b);

    result = power(a, b);

    printf("Answer = %d", result);

    return 0;
}

int power(int a, int b)
{
    int i, p = 1;

    for(i = 1; i <= b; i++)
        p = p * a;

    return p;
}