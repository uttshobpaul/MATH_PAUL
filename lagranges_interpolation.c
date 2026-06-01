#include <stdio.h>

int main()
{
    int n, i, j;
    float x[10], y[10], xp, yp = 0, p;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x y):\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f %f", &x[i], &y[i]);
    }

    printf("Enter value of x for interpolation: ");
    scanf("%f", &xp);

    for(i = 0; i < n; i++)
    {
        p = 1;

        for(j = 0; j < n; j++)
        {
            if(i != j)
            {
                p = p * (xp - x[j]) / (x[i] - x[j]);
            }
        }

        yp = yp + p * y[i];
    }

    printf("Interpolated value = %.4f\n", yp);

    return 0;
}