#include <bits/stdc++.h>

int main() {

    int N;
    int a, b, c, cem, cinquenta, vinte, dez, cinco, dois, real, cinquentacentavos, vintecincocentavos, dezcentavos, cincocentavos, centavo;
    scanf("%i.%i", &a, &b);
    c = a*100+b;
    N=c;
    cem = N / 10000;
    cinquenta = (N % 10000) / 5000;
    vinte = ((N % 10000) % 5000) / 2000;
    dez = (((N % 10000) % 5000) % 2000) / 1000;
    cinco = ((((N % 10000) % 5000) % 2000) % 1000) / 500;
    dois = (((((N % 10000) % 5000) % 2000) % 1000) % 500) / 200;
    real = ((((((N % 10000) % 5000) % 2000) % 1000) % 500) % 200) / 100;
    cinquentacentavos = (((((((N % 10000) % 5000) % 2000) % 1000) % 500) % 200) % 100) / 50;
    vintecincocentavos = ((((((((N % 10000) % 5000) % 2000) % 1000) % 500) % 200) % 100) % 50) / 25;
    dezcentavos = (((((((((N % 10000) % 5000) % 2000) % 1000) % 500) % 200) % 100) % 50) % 25) / 10;
    cincocentavos = ((((((((((N % 10000) % 5000) % 2000) % 1000) % 500) % 200) % 100) % 50) % 25) % 10) / 5;
    centavo = (((((((((((N % 10000) % 5000) % 2000) % 1000) % 500) % 200) % 100) % 50) % 25) % 10) % 5) / 1;
    printf("NOTAS:\n");
    printf("%i nota(s) de R$ 100.00\n", cem);
    printf("%i nota(s) de R$ 50.00\n", cinquenta);
    printf("%i nota(s) de R$ 20.00\n", vinte);
    printf("%i nota(s) de R$ 10.00\n", dez);
    printf("%i nota(s) de R$ 5.00\n", cinco);
    printf("%i nota(s) de R$ 2.00\n", dois);
    printf("MOEDAS:\n");
    printf("%i moeda(s) de R$ 1.00\n", real);
    printf("%i moeda(s) de R$ 0.50\n", cinquentacentavos);
    printf("%i moeda(s) de R$ 0.25\n", vintecincocentavos);
    printf("%i moeda(s) de R$ 0.10\n", dezcentavos);
    printf("%i moeda(s) de R$ 0.05\n", cincocentavos);
    printf("%i moeda(s) de R$ 0.01\n", centavo);

    return 0;
}



