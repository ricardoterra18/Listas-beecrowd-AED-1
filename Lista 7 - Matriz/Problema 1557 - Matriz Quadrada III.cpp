#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, i, j, t = 0;

    while(cin >> n && n != 0){

        int matriz[n][n];
        for(i=0; i<n; i++){
            for(j=0; j<n; j++){
                matriz[i][j] = 1;
            }
        }

        for(i=0; i<n; i++){
            int x = 0;
            for(j=0; j<n; j++){
                x = i + j;
                matriz[i][j] = matriz[i][j] * pow(2,x);
            }
        }

        string s = to_string(matriz[i-1][j-1]);
        t = s.size();

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(j != 0){
                    cout << " ";
                }
                printf("%*d", t, matriz[i][j]);
            }
            cout << endl;
        }


        cout << endl;
    }

    return 0;
}
