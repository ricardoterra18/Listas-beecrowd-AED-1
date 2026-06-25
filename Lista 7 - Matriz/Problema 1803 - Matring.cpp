#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<string> linha(4);

    for(int i=0; i<4; i++){
        cin >> linha[i];
    }

    int x = linha[0].size();

    char matriz[4][x];
    for(int i=0; i<4; i++){
        for(int j=0; j<x; j++){
            matriz[i][j] = linha[i][j];
        }
    }

    vector<string> lista(x);
    for(int j=0; j<x; j++){
        for(int i=0; i<4; i++){
            lista[j].push_back(matriz[i][j]);
        }
    }

    char c;
    int f, l;
    f = stoi(lista[0]);
    l = stoi(lista[x-1]);

    for(int i=1; i<x-1; i++){
        c = ((f * stoi(lista[i]) + l) % 257);
        cout << c;
    }

    cout << endl;

    return 0;
}
