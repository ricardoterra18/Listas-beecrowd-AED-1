#include <bits/stdc++.h>
using namespace std;

int main(){

    int tam=12, linha;
    double matriz[tam][tam], soma = 0, media;
    char letra;

    cin >> linha;
    cin >> letra;

    for(int i=0; i<tam; i++){
        for(int j=0; j<tam; j++){
            cin >> matriz[i][j];
        }
    }

    for(int j=0; j<tam; j++){
        soma += matriz[linha][j];
    }

    if(letra == 'S'){
        cout << fixed << setprecision(1) << soma << endl;
    }
    else if(letra == 'M'){
        cout << fixed << setprecision(1) << soma / tam << endl;
    }

    return 0;
}
