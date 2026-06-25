#include <bits/stdc++.h>
using namespace std;

int main(){

    double q, soma = 0;
    cin >> q;

    for(int i=0; i<q; i++){
        int x;
        cin >> x;
        soma = soma + x;
    }

    if(soma >= (q / 2)){
        cout << "N" << endl;
    } else{
        cout << "Y" << endl;
    }

    return 0;
}
