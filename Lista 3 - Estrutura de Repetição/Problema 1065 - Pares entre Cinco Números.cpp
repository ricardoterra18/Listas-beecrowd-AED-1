#include <bits/stdc++.h>
using namespace std;

int main(){

   int i, valores[5], cont = 0;

   for(i=0;i<5;i++){
        cin >> valores[i];
   }

   for(i=0;i<5;i++){
        if(valores[i] % 2 == 0){
            cont += 1;
        }
   }

    cout << cont << " valores pares" << endl;

    return 0;
}
