#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, z = 0;

    while(cin >> n && n != 0){

        int matriz[n][n];
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                matriz[i][j] = 0;
            }
        }
        for(int k=0; k<n/2+1; k++){
            for(int i=k; i<n-k; i++){
                for(int j=k; j<n-k; j++){
                    matriz[i][j]++;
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
