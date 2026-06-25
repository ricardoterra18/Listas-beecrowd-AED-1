#include <bits/stdc++.h>

int main() {
    int x;
    double L, D, K, P, valor;
    scanf("%lf %lf", &L, &D);
    scanf("%lf %lf", &K, &P);
    x = L / D;
    valor = (x * P) + L * K;
    printf("%.0lf\n", valor);
    return 0;
}
