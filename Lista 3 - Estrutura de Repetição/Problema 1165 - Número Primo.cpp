#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        int x;
        int soma = 0;
        cin >> x;
        for(int j=1; j<=x; j++){
            if(x % j == 0){
                soma = soma + 1;
            }
        }
        if(soma > 2){
            cout << x << " nao eh primo" << endl;
        } else {
            cout << x << " eh primo" << endl;
        }
    }

    return 0;
}
