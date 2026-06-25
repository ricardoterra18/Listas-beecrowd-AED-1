#include <bits/stdc++.h>
using namespace std;

int main(){

    int tam=12;
    double matriz[tam][tam], soma = 0, media, x = 0;
    char letra;

    cin >> letra;

    for(int i=0; i<tam; i++){
        for(int j=0; j<tam; j++){
            cin >> matriz[i][j];
        }
    }

    for(int i=0; i<tam; i++){
        for(int j=0; j<tam; j++){
            if(i+j > tam - 1 && i != j && i < j){
                soma += matriz[i][j];
                x += 1;
            }
        }
    }

    if(letra == 'S'){
        cout << fixed << setprecision(1) << soma << endl;
    }
    else if(letra == 'M'){
        cout << fixed << setprecision(1) << soma / x << endl;
    }

    return 0;
}


