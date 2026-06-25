#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m;

    while(cin >> n >> m){
        string a;
        int soma = 0;

        if(n == 0 && m == 0){
            return 0;
        }
        soma = n + m;
        a = to_string(soma);

        for(char c : a){
            if(c != '0'){
                cout << c;
            }
        }

        cout << endl;

    }
    return 0;
}

