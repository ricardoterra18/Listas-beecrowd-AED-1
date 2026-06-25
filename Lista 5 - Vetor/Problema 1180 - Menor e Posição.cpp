#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, menorvalor = 100000, posicao = 0;
    cin >> n;

    int x[n];

    for(int i=0; i<n; i++){
        cin >> x[i];
        if(x[i] < menorvalor){
            menorvalor = x[i];
        }
    }

    for(int i=0; i<n; i++){
        if(menorvalor == x[i]){
            posicao = i;
        }
    }

    cout << "Menor valor: " << menorvalor << endl;
    cout << "Posicao: " << posicao << endl;

    return 0;
}

