#include <bits/stdc++.h>
using namespace std;

int main(){

    string a, b;
    int a1, b1, c1, d1;

    while(cin >> a >> b){
        if(a == "0" && b == "0"){
            return 0;
        }

    while(a.size() > 1){
        int soma = 0;
        for(int i=0; i<a.size(); i++){
            a1 = a[i] - '0';
            soma += a1;
        }
        a = to_string(soma);
    }

    while(b.size() > 1){
        int soma = 0;
        for(int i=0; i<b.size(); i++){
            b1 = b[i] - '0';
            soma += b1;
        }
        b = to_string(soma);
    }

    c1 = stoi(a);
    d1 = stoi(b);

    if(c1 > d1){
        cout << "1" << endl;
    }
    else if(c1 < d1){
        cout << "2" << endl;
    }
    else
        cout << "0" << endl;

    }

    return 0;
}



