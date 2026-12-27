#include <stdio.h>

int gcd(int, int);

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    result = gcd(a, b);

    printf("GCD = %d", result);

    return 0;
}

int gcd(int a, int b)
{
    while(b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }

    return a;
}