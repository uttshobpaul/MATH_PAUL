/* C Program: Trapezoidal Rule */

#include <stdio.h>

/* Function to be integrated */
float fun(float x)
{
    return 1.0 / (1.0 + x * x);
}

int main()
{
    float x0, xn, h, sum, result;
    int i, n;

    printf("Enter the Lower Limit of Integral: ");
    scanf("%f", &x0);

    printf("Enter the Upper Limit of Integral: ");
    scanf("%f", &xn);

    printf("Enter the segment width: ");
    scanf("%f", &h);

    n = (int)((xn - x0) / h);

    sum = (fun(x0) + fun(xn)) / 2.0;

    for(i = 1; i < n; i++)
    {
        sum = sum + fun(x0 + i * h);
    }

    result = sum * h;

    printf("\nValue of integral using Trapezoidal Rule = %.6f\n", result);

    return 0;
}
