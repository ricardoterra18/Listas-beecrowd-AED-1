#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, positivo, negativo;
    cin >> a >> b;

    if (a == b){
        cout << "O JOGO DUROU 24 HORA(S)" << endl;
    }

    else if(a > b){
        positivo = (b + 24) - a;
        cout << "O JOGO DUROU " << positivo << " HORA(S)" << endl;
    }

    else if(a < b){
        negativo = b - a;
        cout << "O JOGO DUROU " << negativo << " HORA(S)" << endl;
    }

    return 0;
}
