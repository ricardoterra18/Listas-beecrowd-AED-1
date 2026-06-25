#include <bits/stdc++.h>

int main() {
    double A, B, p1, p2;
    scanf("%lf %lf", &A, &B);
    p1 = B / A;
    p2 = (100 * p1) - 100;
    printf("%.2lf%\n", p2);
    return 0;
}

