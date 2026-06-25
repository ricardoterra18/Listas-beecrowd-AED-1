#include <bits/stdc++.h>

int main() {
    int A, B, C, X, Y, Z, t;
    scanf("%i %i %i", &A, &B, &C);
    scanf("%i %i %i", &X, &Y, &Z);
    t = (X / A) * (Y / B) * (Z / C);
    printf("%i\n", t);
    return 0;
}
