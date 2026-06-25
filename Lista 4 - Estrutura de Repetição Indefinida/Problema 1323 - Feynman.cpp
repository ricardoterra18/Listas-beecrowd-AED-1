#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    while(cin >> n){
        if(n == 0){
            return 0;
        }

        int soma = 0;
        for(int i=1; i<=n; i++){

            soma = soma + pow(i,2);
        }
        cout << soma << endl;
    }

    return 0;
}
