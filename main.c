#include <stdio.h>

int main(void) {
    int x;
    scanf("%d", &x);
    double result = 1.0 / ((double)x + 100);
    printf("%.15f\n", result);

    return 0;
}
