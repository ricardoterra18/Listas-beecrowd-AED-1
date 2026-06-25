#include <stdio.h>

int main() {
    int cod1, pec1, cod2, pec2;
    double vu1, vu2, vt;
    scanf("%i", &cod1);
    scanf("%i", &pec1);
    scanf("%lf", &vu1);
    scanf("%i", &cod2);
    scanf("%i", &pec2);
    scanf("%lf", &vu2);
    vt = (pec1 * vu1) + (pec2 * vu2);
    printf("VALOR A PAGAR: R$ %.2lf\n", vt);
    return 0;
}
