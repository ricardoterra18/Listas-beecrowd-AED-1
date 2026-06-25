#include <bits/stdc++.h>
using namespace std;

int main(){

    int fim = 0;
    double x, y, media = 0;

    while(cin >> x){
        if(x < 0 || x > 10){
            cout << "nota invalida" << endl;
        } else{
            y = y + x;
            fim = fim + 1;
            if(fim > 1){
                media = y / 2;
                cout << fixed << setprecision(2) << "media = " << media << endl;
                return 0;
            }
        }
    }

    return 0;
}
