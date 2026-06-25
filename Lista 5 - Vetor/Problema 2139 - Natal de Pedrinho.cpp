#include <bits/stdc++.h>
using namespace std;

int meses[] = {0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335};

    int diadoano(int mes, int dia){
        return meses[mes-1] + dia;
    }

int main(){

    int mes, dia;
    int natal = diadoano(12,25);

    while(cin >> mes >> dia){
        int entrada = diadoano(mes, dia);
        int diferenca = natal - entrada;

        if(diferenca == 0){
            cout << "E natal!" << endl;
        }
        else if(diferenca == 1){
            cout << "E vespera de natal!" << endl;
        }
        else if(diferenca < 0){
            cout << "Ja passou!" << endl;
        }
        else
            cout << "Faltam " << diferenca << " dias para o natal!" << endl;
    }

    return 0;
}



