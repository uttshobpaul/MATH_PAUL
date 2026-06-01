#include <stdio.h>

int main() {
    int i, j, k, n = 3;
    float a[3][4], x[3], factor, sum, temp;

    printf("Enter augmented matrix coefficients:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j <= n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    for(i = 0; i < n - 1; i++) {

        if(a[i][i] == 0) {
            for(j = i + 1; j < n; j++) {
                if(a[j][i] != 0) {
                    for(k = 0; k <= n; k++) {
                        temp = a[i][k];
                        a[i][k] = a[j][k];
                        a[j][k] = temp;
                    }
                    break;
                }
            }
        }

        
        if(a[i][i] == 0) {
            printf("No unique solution exists.\n");
            return 0;
        }

        for(j = i + 1; j < n; j++) {
            factor = a[j][i] / a[i][i];
            for(k = 0; k <= n; k++) {
                a[j][k] = a[j][k] - factor * a[i][k];
            }
        }
    }

    
    if(a[n - 1][n - 1] == 0) {
        printf("No unique solution exists.\n");
        return 0;
    }

    
    x[n - 1] = a[n - 1][n] / a[n - 1][n - 1];

    for(i = n - 2; i >= 0; i--) {
        sum = a[i][n];
        for(j = i + 1; j < n; j++) {
            sum = sum - a[i][j] * x[j];
        }
        x[i] = sum / a[i][i];
    }

    printf("\nSolution:\n");
    for(i = 0; i < n; i++) {
        printf("x%d = %.2f\n", i + 1, x[i]);
    }

    return 0;
}
// Sample Input
// 2 1 -1 8
// -3 -1 2 -11
// -2 1 2 -3
// Output
// x1 = 2
// x2 = 3
// x3 = -1