#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    for(int i=0; i<t; i++){
        int pa, pb;
        double g1, g2;
        cin >> pa >> pb >> g1 >> g2;
        g1 = g1 / 100;
        g2 = g2 / 100;

        for(int j=1; j<=100; j++){
            int inicio = 1;
            pa = pa + (pa * g1);
            pb = pb + (pb * g2);
            inicio = j + 1;

            if(pa > pb){
                cout << j << " anos." << endl;
                break;
            } else if(inicio > 100){
                cout << "Mais de 1 seculo." << endl;
            }
        }
    }

    return 0;
}
