#include <bits/stdc++.h>
using namespace std;

int main(){

   int i, soma = 0;
   double valores[6], media = 0, m;

   for(i=0;i<6;i++){
        cin >> valores[i];
   }

   for(i=0;i<6;i++){
        if(valores[i] > 0){
            soma += 1;
            media = valores[i] + media;
        }
   }

    m = media / soma;

    cout << soma << " valores positivos" << endl;
    cout << fixed << setprecision(1) << m << endl;

    return 0;
}


