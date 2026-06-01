#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x * log10(x) - 1.2;
}

int main()
{
    float x0, x1, x2;
    int i;

    printf("Enter initial guesses x0 and x1: ");
    scanf("%f %f", &x0, &x1);

    printf("\nIteration\tRoot\n");

    for(i = 1; i <= 10; i++)
    {
        float f0 = f(x0);
        float f1 = f(x1);

        if(fabs(f1 - f0) < 1e-6)
            break;

        x2 = x1 - ((x1 - x0) * f1) / (f1 - f0);

        printf("%d\t\t%.6f\n", i, x2);

        if(fabs(x2 - x1) < 1e-6)
            break;

        x0 = x1;
        x1 = x2;
    }

    printf("\nApproximate Root = %.6f\n", x2);

    return 0;
}
// sample input
// 2 3 
// sample output
// approximate rot = 2.740647