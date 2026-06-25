#include <bits/stdc++.h>
using namespace std;

int main(){

    int hi, mi, hf, mf, total, h, m;
    cin >> hi >> mi >> hf >> mf;

    if(hi == mi && mi == hf && hf == mf){
        cout << "O JOGO DUROU 24 HORA(S) E 0 MINUTO(S)" << endl;
    }

    else{
        total = ((hf * 60) + mf) - ((hi * 60) + mi);
        if(total < 0){
            total = 24 * 60 + total;
        }
        h = total / 60;
        m = total % 60;
        cout << "O JOGO DUROU " << h << " HORA(S) E " << m << " MINUTO(S)" << endl;
        }

    return 0;
}
