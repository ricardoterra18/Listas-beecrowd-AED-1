#include <bits/stdc++.h>
using namespace std;

int main(){

    int i, valores[5], par=0, imp=0, pos=0, neg=0;

    for(i=0;i<5;i++){
        cin >> valores[i];
    }

    for(i=0;i<5;i++){
        if(valores[i] % 2 == 0){
            par += 1;
        }
        if(valores[i] % 2 != 0){
            imp += 1;
        }
        if(valores[i] > 0){
            pos += 1;
        }
        if(valores[i] < 0){
            neg += 1;
        }
    }

    cout << par << " valor(es) par(es)" << endl;
    cout << imp << " valor(es) impar(es)" << endl;
    cout << pos << " valor(es) positivo(s)" << endl;
    cout << neg << " valor(es) negativo(s)" << endl;

    return 0;
}
