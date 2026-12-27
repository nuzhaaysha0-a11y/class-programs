#include <stdio.h>

float sine(float, int);

int main()
{
    float x, sum;
    int n;

    printf("Enter angle in radians: ");
    scanf("%f", &x);

    printf("Enter number of terms: ");
    scanf("%d", &n);

    sum = sine(x, n);

    printf("Sine value = %f", sum);

    return 0;
}

float sine(float x, int n)
{
    int i, j;
    float sum = 0, term;

    term = x;

    for(i = 1; i <= n; i++)
    {
        sum = sum + term;
        term = -term * x * x / ((2*i) * (2*i+1));
    }

    return sum;
}