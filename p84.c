#include <stdio.h>

int sum(int);

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = sum(n);

    printf("Sum = %d", result);

    return 0;
}

int sum(int n)
{
    int s = 0;

    while(n != 0)
    {
        s = s + n % 10;
        n = n / 10;
    }

    return s;
}