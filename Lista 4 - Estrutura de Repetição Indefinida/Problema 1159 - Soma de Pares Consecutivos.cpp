#include <bits/stdc++.h>
using namespace std;

int main(){

    int x;

    while(cin >> x){
        if(x == 0){
            return 0;
        }

        if(x % 2 == 0){
            int soma = x;
            for(int i=0; i<=6; i+=2){
                x = x + 2;
                soma = soma + x;
            }
            cout << soma << endl;
            continue;
        }

        if(x % 2 != 0){
            x = x + 1;
            int soma = x ;
            for(int i=0; i<=6; i+=2){
                x = x + 2;
                soma = soma + x;
            }
            cout << soma << endl;
        }
    }

    return 0;
}
