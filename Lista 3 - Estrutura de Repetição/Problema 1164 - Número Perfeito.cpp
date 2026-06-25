#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    vector<int> x(n);

    for(int i=0; i<n; i++){
        cin >> x[i];
    }

    for(int i=0; i<n; i++){
        int soma = 0;
        for(int j=1; j<=x[i] / 2; j++ ){
            if(x[i] % j == 0){
                soma = soma + j;
            }
        }
        if(soma == x[i]){
            cout << x[i] << " eh perfeito" << endl;
        } else{
            cout << x[i] << " nao eh perfeito" << endl;
        }
    }

    return 0;
}
