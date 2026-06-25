#include <bits/stdc++.h>
using namespace std;

int main(){

    double A, B, C;
    cin >> A >> B >> C;

    vector<double> ordem = {A, B, C};
    sort(ordem.begin(), ordem.end(), greater<double>());

    if(ordem[0] >= ordem[1] + ordem[2]){
        cout << "NAO FORMA TRIANGULO" << endl;
    }

    else {
            if(pow(ordem[0],2) == (pow(ordem[1],2) + pow(ordem[2],2))){
                cout << "TRIANGULO RETANGULO" << endl;
            }
            else if(pow(ordem[0],2) > (pow(ordem[1],2) + pow(ordem[2],2))){
                cout << "TRIANGULO OBTUSANGULO" << endl;
            }
            else if(pow(ordem[0],2) < (pow(ordem[1],2) + pow(ordem[2],2))){
                cout << "TRIANGULO ACUTANGULO" << endl;
            }

            if(ordem[0] == ordem[1] && ordem[0] == ordem[2]){
                cout << "TRIANGULO EQUILATERO" << endl;
            }
            else if(ordem[0] == ordem[1] || ordem[0] == ordem[2] || ordem[1] == ordem[2]){
                cout << "TRIANGULO ISOSCELES" << endl;
            }
        }

    return 0;
}




