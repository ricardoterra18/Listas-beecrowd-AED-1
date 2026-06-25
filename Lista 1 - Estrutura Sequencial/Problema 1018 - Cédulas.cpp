#include <bits/stdc++.h>

int main() {

    int N, c, r;
    scanf("%i", &N);
    printf("%i\n", N);
    c = N / 100;
    printf("%i nota(s) de R$ 100,00\n", c);
    r = N % 100;
    c = r / 50;
    printf("%i nota(s) de R$ 50,00\n", c);
    r = r % 50;
    c = r / 20;
    printf("%i nota(s) de R$ 20,00\n", c);
    r = r % 20;
    c = r / 10;
    printf("%i nota(s) de R$ 10,00\n", c);
    r = r % 10;
    c = r / 5;
    printf("%i nota(s) de R$ 5,00\n", c);
    r = r % 5;
    c = r / 2;
    printf("%i nota(s) de R$ 2,00\n", c);
    r = r % 2;
    c = r / 1;
    printf("%i nota(s) de R$ 1,00\n", c);
    return 0;

}

