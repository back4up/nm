// WAP in C to compute the integral value of ∫(1/(1+x)) dx by Simpson 1/3 method

#include <stdio.h>

double f(double x)
{
    return (1.0) / (1.0 + x);
}

double simpson(double a, double b)
{
    int n;
    printf("Enter the subinterval: ");
    scanf("%d", &n);

    if (n % 2 != 0)
    {
        printf("n = %d is not valid for Simpson", n);
        return 0;
    }

    double h = (b - a) / n;
    double sum = f(a) + f(b);

    for (int i = 1; i < n; i++)
    {
        double x = a + i * h;

        if (i % 2 == 0)
            sum += 2 * f(x);
        else
            sum += 4 * f(x);
    }

    return (h / 3) * sum;
}

int main()
{
    double a = 0.0, b = 1.0;
    double result = simpson(a, b);

    printf("The value of integral is %f\n", result);

    return 0;
}