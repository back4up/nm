#include <stdio.h>

// Function representing dy/dx = -y/(1+x)
double f(double x, double y)
{
    return -y / (1 + x);
}

int main()
{
    double x = 0.2, y = 2.0;  //initial values
    double h = 0.2;
    int steps = (1.0 - x) / h;

    for (int i = 0; i < steps; i++)
    {
        y = y + h * f(x, y);
        x = x + h;
    }

    printf("Value of y at x = 1.0 is %.4f\n", y);

    return 0;
}