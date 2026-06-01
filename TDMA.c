#include <stdio.h>
int main() {
 int n = 3, i;
 float a[3], b[3], c[3], d[3];
 float c1[3], d1[3], x[3];
 
 a[0] = 0; a[1] = -1; a[2] = -2;
 b[0] = 10; b[1] = 10; b[2] = 10;
 c[0] = -2; c[1] = -2; c[2] = 0;
 d[0] = 9;
 d[1] = 7;
 d[2] = 6;

 c1[0] = c[0] / b[0];
 d1[0] = d[0] / b[0];
 for(i = 1; i < n; i++) {
 float temp = b[i] - a[i] * c1[i-1];c1[i] = c[i] / temp;
 d1[i] = (d[i] - a[i] * d1[i-1]) / temp;
 }
 
 x[n-1] = d1[n-1];
 for(i = n-2; i >= 0; i--) {
 x[i] = d1[i] - c1[i] * x[i+1];
 }
 printf("Solutions:\n");
 for(i = 0; i < n; i++) {
 printf("x%d = %.2f\n", i+1, x[i]);
 }
 return 0;
}
// Output
// x1 = 1
// x2 = 0.5
// x3 = 0.7