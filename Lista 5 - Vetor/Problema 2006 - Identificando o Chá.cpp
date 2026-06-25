
#include <bits/stdc++.h>
using namespace std;

int main(){

    int t, x[5] ,soma = 0;
    cin >> t;

    for(int i=0; i<5; i++){
        cin >> x[i];
    }

    for(int i=0; i<5; i++){
        if(x[i] == t){
           soma = soma + 1;
        }
    }

    cout << soma << endl;

    return 0;
}
