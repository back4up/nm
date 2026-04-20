#include <stdio.h>

int main() {
    int n = 4;
    float x[] = {-1, 0, 2, 5};
    float y[] = {9, 5, 3, 15};
    float xp = 3.5;
    float yp = 0;
    int i, j;

    for (i = 0; i < n; i++) {
        float term = y[i];

        for (j = 0; j < n; j++) {
            if (j != i) {
                term = term * (xp - x[j]) / (x[i] - x[j]);
            }
        }

        yp = yp + term;
    }

    printf("Value of f(%.2f) = %.4f\n", xp, yp);

    return 0;
}