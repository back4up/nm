#include <stdio.h>
#include <math.h>

double f(double x)
{
    return 1.0 / (1.0 + x);
}

double f2(double x)
{
    return 2.0 / pow((1.0 + x), 3);
}

int main()
{
    int n, i;
    double a, b, h, sum = 0.0;
    double integral, exact, abs_error, max, max_error, x;

    printf("Enter a = ");
    scanf("%lf", &a);

    printf("Enter b = ");
    scanf("%lf", &b);

    printf("Enter number of intervals (n) = ");
    scanf("%d", &n);

    h = (b - a) / n;

    sum = f(a) + f(b);

    for (i = 1; i < n; i++)
    {
        x = a + i * h;
        sum += 2 * f(x);
    }

    integral = (h / 2) * sum;

    exact = log(1 + b) - log(1 + a);

    abs_error = fabs(exact - integral);

    if (f2(a) > f2(b))
        max = f2(a);
    else
        max = f2(b);

    max_error = ((b - a) * (b - a) * (b - a)) / (12.0 * n * n) * max;

    printf("\nValue of h = %lf\n", h);
    printf("Integral using Trapezoidal Rule = %lf\n", integral);
    printf("Exact value of integral = %lf\n", exact);
    printf("Absolute error = %lf\n", abs_error);
    printf("Maximum error = %lf\n", max_error);

    return 0;
}