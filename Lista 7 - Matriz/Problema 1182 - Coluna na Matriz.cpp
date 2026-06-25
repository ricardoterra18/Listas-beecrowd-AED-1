#include <bits/stdc++.h>
using namespace std;

int main(){

    int tam=12, coluna;
    double matriz[tam][tam], soma = 0, media;
    char letra;

    cin >> coluna;
    cin >> letra;

    for(int i=0; i<tam; i++){
        for(int j=0; j<tam; j++){
            cin >> matriz[i][j];
        }
    }

    for(int i=0; i<tam; i++){
        soma += matriz[i][coluna];
    }

    if(letra == 'S'){
        cout << fixed << setprecision(1) << soma << endl;
    }
    else if(letra == 'M'){
        cout << fixed << setprecision(1) << soma / tam << endl;
    }

    return 0;
}
