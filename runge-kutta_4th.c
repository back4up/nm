#include <stdio.h>

// dy/dx = f(x, y)
float f(float x, float y)
{
    return x + y;
}

int main()
{
    float x = 0.0, y = 1.0;  // initial condition
    float h = 0.2;
    int steps = 2;  // to reach x = 0.4

    for (int i = 0; i < steps; i++)
    {
        float k1 = h * f(x, y);
        float k2 = h * f(x + h/2, y + k1/2);       
        float k3 = h * f(x + h/2, y + k2/2);
        float k4 = h * f(x + h, y + k3);

        y = y + (k1 + 2*k2 + 2*k3 + k4) / 6;
        x = x + h;
    }

    printf("y(0.4) = %f\n", y);

    return 0;
}