#include <bits/stdc++.h>
using namespace std;

int main(){

    double salario, nsalario, rsalario;
    cin >> salario;
    cout << fixed << setprecision(2);

    if(salario >= 0 && salario <= 400.00){
        nsalario = salario * 1.15;
        rsalario = nsalario - salario;
        cout << "Novo salario: " << nsalario << endl;
        cout << "Reajuste ganho: " << rsalario << endl;
        cout << "Em percentual: 15 %" << endl;
    }
    else if(salario >= 400.01 && salario <= 800.00){
        nsalario = salario * 1.12;
        rsalario = nsalario - salario;
        cout << "Novo salario: " << nsalario << endl;
        cout << "Reajuste ganho: " << rsalario << endl;
        cout << "Em percentual: 12 %" << endl;
    }
    else if(salario >= 800.01 && salario <= 1200.00){
        nsalario = salario * 1.1;
        rsalario = nsalario - salario;
        cout << "Novo salario: " << nsalario << endl;
        cout << "Reajuste ganho: " << rsalario << endl;
        cout << "Em percentual: 10 %" << endl;
    }
    else if(salario >= 1200.01 && salario <= 2000.00){
        nsalario = salario * 1.07;
        rsalario = nsalario - salario;
        cout << "Novo salario: " << nsalario << endl;
        cout << "Reajuste ganho: " << rsalario << endl;
        cout << "Em percentual: 7 %" << endl;
    }
    else if(salario > 2000.00){
        nsalario = salario * 1.04;
        rsalario = nsalario - salario;
        cout << "Novo salario: " << nsalario << endl;
        cout << "Reajuste ganho: " << rsalario << endl;
        cout << "Em percentual: 4 %" << endl;
    }

    return 0;
}

