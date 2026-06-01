#include <stdio.h>

int main() {
    int i, j, k, n = 3;
    float a[3][3], l[3][3] = {0}, u[3][3] = {0}, sum;

    printf("Enter matrix:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++) {

        // Upper Triangular Matrix
        for(k = i; k < n; k++) {
            sum = 0;

            for(j = 0; j < i; j++) {
                sum += l[i][j] * u[j][k];
            }

            u[i][k] = a[i][k] - sum;
        }

        // Check for zero pivot
        if(u[i][i] == 0) {
            printf("LU decomposition not possible (zero pivot).\n");
            return 0;
        }

        // Lower Triangular Matrix
        for(k = i; k < n; k++) {
            if(i == k) {
                l[i][i] = 1;
            } else {
                sum = 0;

                for(j = 0; j < i; j++) {
                    sum += l[k][j] * u[j][i];
                }

                l[k][i] = (a[k][i] - sum) / u[i][i];
            }
        }
    }

    printf("\nLower Matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%.2f ", l[i][j]);
        }
        printf("\n");
    }

    printf("\nUpper Matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%.2f ", u[i][j]);
        }
        printf("\n");
    }

    return 0;
}