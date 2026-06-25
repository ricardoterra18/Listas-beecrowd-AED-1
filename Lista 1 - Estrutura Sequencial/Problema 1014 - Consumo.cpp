#include <stdio.h>

int main() {
    int km;
    double comb, media;
    scanf("%i", &km);
    scanf("%lf", &comb);
    media = km / comb;
    printf("%.3lf km/l\n", media);
    return 0;
}
