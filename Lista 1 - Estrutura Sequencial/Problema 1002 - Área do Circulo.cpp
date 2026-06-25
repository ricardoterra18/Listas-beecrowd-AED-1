#include <stdio.h>

int main() {
    double area, r, n;
    n = 3.14159;
    scanf("%lf", &r);
    area = n * (r*r);
    printf("A=%.4lf\n", area);

    return 0;
}
