#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, c;
    cin >> a >> b >> c;
    vector<int> ordem = {a, b, c};
    sort(ordem.begin(), ordem.end());

    if(ordem[0] + ordem[1] <= ordem[2]){
        cout << "Invalido" << endl;
        return 0;
    }

    if(a == b && a == c){
        cout << "Valido-Equilatero" << endl;
        cout << "Retangulo: N" << endl;
        return 0;
    }

    if(a != b && a != c && b != c){
        cout << "Valido-Escaleno" << endl;
        if( (ordem[2] * ordem[2]) == ((ordem[1] * ordem[1]) + (ordem[0] * ordem[0]) ) ){
            cout << "Retangulo: S" << endl;
        } else {
            cout << "Retangulo: N" << endl;
        }
        return 0;
    }

    if(a == b || a == c || c == b){
        cout << "Valido-Isoceles" << endl;
        if( (ordem[2] * ordem[2]) == ((ordem[1] * ordem[1]) + (ordem[0] * ordem[0]) ) ){
            cout << "Retangulo: S" << endl;
        } else {
            cout << "Retangulo: N" << endl;
        }
        return 0;
    }

    return 0;
}






