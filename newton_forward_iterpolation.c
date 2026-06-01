#include <stdio.h>

int main()
{
    int n, i, j;
    float x[10], y[10][10], xp, h, p, sum, term;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter x values:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &x[i]);

    printf("Enter y values:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &y[i][0]);

    printf("Enter value of x for interpolation: ");
    scanf("%f", &xp);

    /* Construct forward difference table */
    for(j = 1; j < n; j++)
    {
        for(i = 0; i < n - j; i++)
        {
            y[i][j] = y[i + 1][j - 1] - y[i][j - 1];
        }
    }

    h = x[1] - x[0];
    p = (xp - x[0]) / h;

    sum = y[0][0];
    term = 1;

    for(i = 1; i < n; i++)
    {
        term = term * (p - (i - 1)) / i;
        sum = sum + term * y[0][i];
    }

    printf("Interpolated value = %.4f\n", sum);

    return 0;
}