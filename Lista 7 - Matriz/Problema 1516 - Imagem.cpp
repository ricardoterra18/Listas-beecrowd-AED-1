#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m;

    while(cin >> n >> m && n != 0 && m != 0){
        int a, b, x = 0, y = 0, som = 0;
        char matriz[n][m];
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                cin >> matriz[i][j];
            }
        }

        cin >> a >> b;

        x = a / n;
        y = b / m;

        for(int i=0; i<n; i++){
            for(int t=0; t<x; t++){
                for(int j=0; j<m; j++){
                    for(int k=0; k<y; k++){
                        som++;
                        cout << matriz[i][j];
                        if(som == b){
                            cout << endl;
                            som = 0;
                        }
                    }
                }
            }
        }
        cout << endl;
    }

    return 0;
}

