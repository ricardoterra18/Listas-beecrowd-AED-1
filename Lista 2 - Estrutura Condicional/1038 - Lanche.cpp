#include <bits/stdc++.h>
using namespace std;

int main(){

    double total;
    int cod, quant;
    cin >> cod >> quant;

    if(cod == 1)
        total = 4.00 * quant;
    else if(cod == 2)
        total = 4.50 * quant;
    else if(cod == 3)
        total = 5.00 * quant;
    else if(cod == 4)
        total = 2.00 * quant;
    else if(cod == 5)
        total = 1.50 * quant;
    else
        cout << "Você errou algo ai" << endl;

    cout << "Total: R$ " << fixed << setprecision(2) << total << endl;

    return 0;
}
