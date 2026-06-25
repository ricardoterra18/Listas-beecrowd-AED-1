#include <bits/stdc++.h>
using namespace std;

int main(){
    string nome;
    double salario, vendas, total;

    cin >> nome;

    cin >> salario;

    cin >> vendas;
    total = (vendas * 0.15) + salario;
    cout << "TOTAL = R$ " << fixed << setprecision(2) <<total << endl;
    return 0;
}
