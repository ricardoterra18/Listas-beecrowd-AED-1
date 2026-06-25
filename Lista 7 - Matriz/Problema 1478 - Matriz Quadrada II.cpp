#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    while(cin >> n && n != 0){

        int matriz[n][n];
        for(int i=0; i<n; i++){
            int q = 0;
            for(int j=0; j<n; j++){
                if(i == j){
                    matriz[i][j] = 1;
                }
                else if(i - j < 0){
                    q++;
                    matriz[i][j] = 1 + q;
                }
            }
        }

        for(int j=0; j<n; j++){
            int q = 0;
            for(int i=0; i<n; i++){
                if(i - j > 0){
                    q++;
                    matriz[i][j] = 1 + q;
                }
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(j != 0){
                    cout << " ";
                }
                printf("%3d", matriz[i][j]);
            }
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}
