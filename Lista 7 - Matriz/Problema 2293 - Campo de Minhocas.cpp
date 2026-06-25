#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m, x, mv = 0;
    cin >> n >> m;

    int matriz[n][m];

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> matriz[i][j];
        }
    }

    for(int i=0; i<n; i++){
        x = 0;
        for(int j=0; j<m; j++){
            x += matriz[i][j];
        }
        if(x > mv){
            mv = x;
        }
    }

    for(int j=0; j<m; j++){
        x = 0;
        for(int i=0; i<n; i++){
            x += matriz[i][j];
        }
        if(x > mv){
            mv = x;
        }
    }

    cout << mv << endl;

    return 0;
}
