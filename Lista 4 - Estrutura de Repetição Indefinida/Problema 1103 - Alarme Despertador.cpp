#include <bits/stdc++.h>
using namespace std;

int main(){

    int h1, m1, h2, m2;
    cin >> h1 >> m1 >> h2 >> m2;

    while(h1 != 0 || m1 != 0 || h2 != 0 || m2 != 0){
        int minutos = 0;
        minutos = (h2 * 60 + m2) - (h1 * 60 + m1);
        if(minutos < 0){
            minutos = minutos + 1440;
        }
        cout << minutos << endl;
        cin >> h1 >> m1 >> h2 >> m2;
    }



    return 0;
}
