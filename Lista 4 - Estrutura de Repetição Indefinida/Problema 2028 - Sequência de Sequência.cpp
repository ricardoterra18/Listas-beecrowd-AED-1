#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, caso = 0;

    while(cin >> n){

        int valor = 1, quant = 1;

        for(int k=1; k<=n; k++){
            quant = quant + k;
        }

        caso = caso + 1;

        if(quant < 2){
            cout << "Caso " << caso << ": " << quant << " numero" << endl;
        } else if(quant > 2){
            cout << "Caso " << caso << ": " << quant << " numeros" << endl;
        } else if(quant == 2){
            cout << "Caso " << caso << ": " << quant << " numeros" << endl;
        }

        if(n == 0){
            cout << "0";
        }

        for(int i=1; i<=n; i++){
            for(int j=0; j<i; j++){
                if(i == 1){
                    cout << "0";
                }
                cout << " " << valor;
                }
                valor++;
            }
            cout << endl << endl;
        }



    return 0;
}
