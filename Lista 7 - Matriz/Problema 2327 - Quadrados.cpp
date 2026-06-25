#include <bits/stdc++.h>
using namespace std;

int main(){

    bool ver = true;
    int n, diap = 0, dias = 0, linha = 0, coluna = 0;
    cin >> n;

    int matriz[n][n];
    //leitura
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> matriz[i][j];
        }
    }

    //analise diagonais
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i == j){
                diap += matriz[i][j];
            }
            if(i + j == n - 1){
                dias += matriz[i][j];
            }
        }
    }

    if(diap != dias){
        ver = false;
    }

    //analise linha
    if(ver){
        for(int i=0; i<n; i++){
            linha = 0;
            for(int j=0; j<n; j++){
                linha += matriz[i][j];
            }
            if(linha != diap){
                ver = false;
            }
        }
    }

    //analise coluna
    if(ver){
        for(int j=0; j<n; j++){
            coluna = 0;
            for(int i=0; i<n; i++){
                coluna += matriz[i][j];
            }
            if(coluna != diap){
                ver = false;
            }
        }
    }

    if(ver){
        cout << diap << endl;
    }
    else cout << "-1" << endl;

    return 0;
}
