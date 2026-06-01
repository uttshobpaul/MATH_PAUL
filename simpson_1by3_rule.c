/* C Program: Simpson's 1/3 Rule */

#include <stdio.h>

/* Function to be integrated */
float f(float x)
{
    return 1.0 / (1.0 + x * x);
}

int main()
{
    float l, u, h, sum, result;
    int i, n;

    printf("Enter lower limit of the integral: ");
    scanf("%f", &l);

    printf("Enter upper limit of the integral: ");
    scanf("%f", &u);

    printf("Enter the number of segments: ");
    scanf("%d", &n);

    if(n % 2 != 0)
    {
        printf("Number of segments must be even.\n");
        return 0;
    }

    h = (u - l) / n;

    sum = f(l) + f(u);

    for(i = 1; i < n; i++)
    {
        if(i % 2 == 0)
            sum = sum + 2 * f(l + i * h);
        else
            sum = sum + 4 * f(l + i * h);
    }

    result = (h / 3.0) * sum;

    printf("\nValue of integral = %.6f\n", result);

    return 0;
}