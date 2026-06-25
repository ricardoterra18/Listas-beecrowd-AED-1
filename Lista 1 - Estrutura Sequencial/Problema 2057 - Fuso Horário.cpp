#include <bits/stdc++.h>

int main() {
    int S, T, F, hora;
    scanf("%i %i %i", &S, &T, &F);
    hora = (S + T + F + 24) % 24;
    printf("%i\n", hora);
    return 0;
}


