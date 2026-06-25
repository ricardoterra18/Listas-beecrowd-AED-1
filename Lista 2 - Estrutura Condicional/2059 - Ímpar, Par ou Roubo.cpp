#include <bits/stdc++.h>
using namespace std;

int main(){

    int p, j1, j2, r, a, soma;
    cin >> p >> j1 >> j2 >> r >> a;
    soma = (j1 + j2) % 2;

    if(r == 1 && a == 1){
        cout << "Jogador 2 ganha!" << endl;
        return 0;
    }

    if(r == 1 && a == 0){
        cout << "Jogador 1 ganha!" << endl;
        return 0;
    }

    if(r == 0 && a == 1){
        cout << "Jogador 1 ganha!" << endl;
        return 0;
    }

    if(r == 0 && a == 0){
        if(p == 1 && soma == 0){ // par
            cout << "Jogador 1 ganha!" << endl;
            return 0;
        }
        if(p == 1 && soma == 1){ // par
            cout << "Jogador 2 ganha!" << endl;
            return 0;
        }
        if(p == 0 && soma == 1){ // impar
            cout << "Jogador 1 ganha!" << endl;
            return 0;
        }
        if(p == 0 && soma == 0){ // impar
            cout << "Jogador 2 ganha!" << endl;
            return 0;
        }
    }

    return 0;
}
