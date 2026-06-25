#include <bits/stdc++.h>
using namespace std;

int main(){

    int lista[15], listaimpar[5], listapar[5], contapar = 0, contaimpar = 0;

    for(int i=0; i<15; i++){
        cin >> lista[i];
    }

    for(int i=0; i<15; i++){
        if(lista[i] % 2 == 0){
            listapar[contapar] = lista[i];
            contapar = contapar + 1;
        }
        else{
            listaimpar[contaimpar] = lista[i];
            contaimpar = contaimpar + 1;
        }

        if(contaimpar == 5){
            for(int i=0; i<5; i++){
                cout << "impar[" << i << "] = " << listaimpar[i] << endl;
            }
            contaimpar = 0;
            continue;
        }

        if(contapar == 5){
            for(int i=0; i<5; i++){
                cout << "par[" << i << "] = " << listapar[i] << endl;
            }
            contapar = 0;
            continue;
        }
    }

    for(int i=0; i<contaimpar; i++){
        cout << "impar[" << i << "] = " << listaimpar[i] << endl;
    }

    for(int i=0; i<contapar; i++){
        cout << "par[" << i << "] = " << listapar[i] << endl;
    }

    return 0;
}

