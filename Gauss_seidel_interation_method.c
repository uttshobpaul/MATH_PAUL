#include <stdio.h>

int main() {
    float x = 0, y = 0, z = 0;
    float x1, y1, z1;
    int i;

    for(i = 1; i <= 10; i++) {
        x1 = (12 - y - z) / 10;
        y1 = (13 - 2 * x1 - z) / 10;
        z1 = (14 - 2 * x1 - 2 * y1) / 10;

        x = x1;
        y = y1;
        z = z1;

        printf("Iteration %d:\n", i);
        printf("x = %.4f y = %.4f z = %.4f\n", x, y, z);
    }

    printf("\nFinal values:\n");
    printf("x = %.4f\n", x);
    printf("y = %.4f\n", y);
    printf("z = %.4f\n", z);

    return 0;
}