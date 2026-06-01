#include <stdio.h>
#include <math.h>
float f(float x)
{
 return x*x*x - 2*x - 5;
}
int main()
{
 float a, b, c;
 int i;
 printf("Enter values of a and b: ");
 scanf("%f %f", &a, &b);
 if(f(a)*f(b) >= 0)
 {
 printf("Invalid interval.\n");
 return 0;
 }
 printf("\nIteration\tRoot\n");
 for(i=1; i<=10; i++)
 {
 c = (a*f(b) - b*f(a)) / (f(b)-f(a));
 printf("%d\t\t%.6f\n", i, c);
 if(f(a)*f(c) < 0)
 b = c;
 else
 a = c;
 }
 printf("\n Approximate Root = %.6f", c);
 return 0;
}
// Sample Input
// 2 3
// Sample Output
// Approximate Root = 2.094551