#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x*x*x - 2*x - 5;
}

float df(float x)
{
    return 3*x*x - 2;
}

int main()
{
    float x0, x1;
    int i;

    printf("Enter initial guess: ");
    scanf("%f", &x0);

    printf("\nIteration\tRoot\n");

    for(i = 1; i <= 10; i++)
    {
        if(fabs(df(x0)) < 1e-6)
        {
            printf("Derivative is zero. Method fails.\n");
            return 0;
        }

        x1 = x0 - f(x0) / df(x0);

        printf("%d\t\t%.6f\n", i, x1);

        if(fabs(x1 - x0) < 1e-6)
            break;

        x0 = x1;
    }

    printf("\nApproximate Root = %.6f\n", x1);

    return 0;
}
// sample input 
// 2
// sample output
// approximate root = 2.094551