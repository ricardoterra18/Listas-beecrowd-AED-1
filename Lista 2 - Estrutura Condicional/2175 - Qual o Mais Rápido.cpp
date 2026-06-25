#include <bits/stdc++.h>
using namespace std;

int main(){

    double o, b, i;
    cin >> o >> b >> i;
    vector<double> ordem = {o,b,i};
    sort(ordem.begin(), ordem.end());

    if(ordem[0] == o && ordem[0] != ordem[1]){
        cout << "Otavio" << endl;
        return 0;
    }
    if(ordem[0] == b && ordem[0] != ordem[1]){
        cout << "Bruno" << endl;
        return 0;
    }
    if(ordem[0] == i && ordem[0] != ordem[1]){
        cout << "Ian" << endl;
        return 0;
    }

    cout << "Empate" << endl;

    return 0;
}
