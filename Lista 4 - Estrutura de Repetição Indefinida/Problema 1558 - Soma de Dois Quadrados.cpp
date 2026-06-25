#include <bits/stdc++.h>
using namespace std;

int main(){

    int a;

    while(cin >> a){
        int soma = 0, x = 0;
        for(int i=0; i<=100; i++){
            for(int j=0; j<=100; j++){
                soma = pow(i,2) + pow(j,2);
                if(soma > a){
                    break;
                }
                else if(soma == a){
                    x = x + 1;
                }
            }
        }

        if(x == 0){
            cout << "NO" << endl;
        } else if(x != 0){
            cout << "YES" << endl;
        }
    }



    return 0;
}
