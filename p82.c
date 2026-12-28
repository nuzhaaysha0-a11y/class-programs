#include <stdio.h>

int reverse(int);

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = reverse(n);

    printf("Reverse = %d", result);

    return 0;
}

int reverse(int n)
{
    int rev = 0, rem;

    while(n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    return rev;
}