#include <bits/stdc++.h>
using namespace std;

int main(){

    double salario, imposto;
    cin >> salario;
    cout << fixed << setprecision(2);

    if(salario <= 2000){
        cout << "Isento" << endl;
    }
    else if(salario >= 2000.01 && salario <= 3000.00){
       imposto = (salario - 2000) * 0.08;
       cout << "R$ " << imposto << endl;
    }
    else if(salario >= 3000.01 && salario <= 4500.00){
        imposto = ((1000 * 1.08) - 1000) + (((salario - 3000) * 1.18) - (salario - 3000));
        cout << "R$ " << imposto << endl;
    }
    else if(salario > 4500.00){
        imposto = ((1000 * 1.08) - 1000) + ((1500 * 1.18) - 1500) + (((salario - 4500) * 1.28) - (salario - 4500));
        cout << "R$ " << imposto << endl;
    }

    return 0;
}



