#include <stdio.h>

int main() {
    int num, horas;
    double valor, salario;
    scanf("%i", &num);
    scanf("%i", &horas);
    scanf("%lf", &valor);
    salario = horas * valor;
    printf("NUMBER = %i\n", num);
    printf("SALARY = U$ %.2lf\n", salario);
    return 0;
}
