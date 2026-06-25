#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m, x = 0;
    bool ver = true;
    cin >> n >> m;

    int matriz[n][m];

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> matriz[i][j];
        }
    }

    for(int i=1; i<n-1; i++){
        for(int j=1; j<m-1; j++){
            if(matriz[i][j] == 42){
                int ni = i;
                int nj = j;
                for(int k=ni-1; k<=ni+1; k++){
                    for(int l=nj-1; l<=nj+1; l++){
                        if(matriz[k][l] == 7){
                            x++;
                        }
                    }
                }
                if(x == 8){
                    cout << i+1 << " " << j+1 << endl;
                    ver = false;
                    break;
                }
                else if(x != 8){
                    x = 0;
                    continue;
                }
            }
        }
    }

    if(ver){
        cout << "0 0" << endl;
    }

    return 0;
}

