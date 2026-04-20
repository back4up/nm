#include <stdio.h>

float f(float x)
{
    return 1/(1+x);
}

int main()
{
    float a = 0, b = 1;
    int n = 12;

    float sum = f(a) + f(b);
    float h = (b - a) / n;

    for (int i = 1; i < n; i++)
    {
        if (i % 3 == 0)
        {
            sum = sum + 2 * f(a + i * h);
        }
        else
        {
            sum = sum + 3 * f(a + i * h);
        }
    }

    float integ = (3 * h * sum) / 8;

    printf("Integration of f(x) = 1/(1+x) from %f to %f using Simpson 3/8th rule is %f", a, b, integ);
}