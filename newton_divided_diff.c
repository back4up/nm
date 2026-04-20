#include <stdio.h>

int main()
{
    int i, j, n = 6;
    float x[10] = {-2, -1, 0, 1, 3, 4};
    float y[10][10];
    float value = 0.5;
    float result;

    y[0][0] = 9;
    y[1][0] = 16;
    y[2][0] = 17;
    y[3][0] = 18;
    y[4][0] = 44;
    y[5][0] = 81;


    for(j = 1; j < n; j++)
    {
        for(i = 0; i < n - j; i++)
        {
            y[i][j] = (y[i+1][j-1] - y[i][j-1]) / (x[i+j] - x[i]);
        }
    }

    result = y[0][0];

    for(i = 1; i < n; i++)
    {
        float term = y[0][i];

        for(j = 0; j < i; j++)
            term = term * (value - x[j]);

        result = result + term;
    }

    printf("Value of f(%.2f) = %.4f\n", value, result);

    return 0;
}