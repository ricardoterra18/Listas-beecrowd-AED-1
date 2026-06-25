#include <stdio.h>

int main() {

    double A, B, C, um, dois, tres, quatro, cinco;
    scanf("%lf", &A);
    scanf("%lf", &B);
    scanf("%lf", &C);
    um = (A * C) / 2;
    dois = (C * C) * 3.14159;
    tres = ( (A + B) * C ) / 2;
    quatro = B * B;
    cinco = A * B;
    printf("TRIANGULO: %.3lf\n", um);
    printf("CIRCULO: %.3lf\n", dois);
    printf("TRAPEZIO: %.3lf\n", tres);
    printf("QUADRADO: %.3lf\n", quatro);
    printf("RETANGULO: %.3lf\n", cinco);
    return 0;
}

