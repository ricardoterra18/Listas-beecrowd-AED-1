#include <bits/stdc++.h>
using namespace std;

int main(){

   int i, soma = 0;
   double valores[6];

   for(i=0;i<6;i++){
        cin >> valores[i];
   }

   for(i=0;i<6;i++){
        if(valores[i] > 0){
            soma += 1;
        }
   }

    cout << soma << " valores positivos" << endl;

    return 0;
}


