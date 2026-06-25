#include <bits/stdc++.h>
using namespace std;

int main(){

    bool raio = false;
    int n, x, y;
    cin >> n;

    int matriz[501][501];

    for(int x=0; x<501; x++){
        for(int y=0; y<501; y++){
            matriz[x][y] = 0;
        }
    }

    for(int i=0; i<n; i++){
        cin >> x >> y;
        matriz[x][y]++;
    }

    for(int x=0; x<501; x++){
        for(int y=0; y<501; y++){
            if(matriz[x][y] > 1){
                raio = true;
            }
        }
    }

    if(raio){
        cout << "1" << endl;
    }
    else cout << "0" << endl;

    return 0;
}
