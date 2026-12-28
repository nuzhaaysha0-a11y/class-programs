#include <stdio.h>

float calculate(float, float, char);

int main()
{
    float a, b, result;
    char op;

    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);

    printf("Enter operator (+,-,*,/): ");
    scanf(" %c", &op);

    result = calculate(a, b, op);

    printf("Result = %.2f", result);

    return 0;
}

float calculate(float a, float b, char op)
{
    switch(op)
    {
        case '+': return a+b;
        case '-': return a-b;
        case '*': return a*b;
        case '/':
            if(b != 0)
                return a/b;
            else
                printf("Division not possible");
    }

    return 0;
}