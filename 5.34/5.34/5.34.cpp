#include <stdio.h>
#include <stdlib.h>

long power(int base, int exponent);

int main(void)
{
    int base, exponent;

    printf("Enter base: ");
    scanf_s("%d", &base);
    printf("Enter exponent: ");
    scanf_s("%d", &exponent);

    printf("%d^%d = %ld\n", base, exponent, power(base, exponent));

    system("pause");
    return 0;
}

long power(int base, int exponent)
{
    if (exponent == 1)
    {
        return base;
    }
    else
    {
        return base * power(base, exponent - 1);
    }
}