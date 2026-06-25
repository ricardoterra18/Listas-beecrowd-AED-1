#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    while(n--){

        int matriz[9][9], soma = 0;
        for(int i=0; i<9; i+=2){
            for(int j=0; j<=i; j+=2){
                cin >> matriz[i][j];
            }
        }

        for(int i=2; i<9; i+=2){
            for(int j=1; j<=i; j+=2){
                soma = 0;
                soma = (matriz[i-2][j-1] - matriz[i][j-1] - matriz[i][j+1]) / 2;
                matriz[i][j] = soma;
            }
        }

        for(int i=1; i<9; i+=2){
            for(int j=0; j<=i; j++){
                soma = 0;
                soma = matriz[i-1][j] + matriz[i-1][j+1];
                matriz[i][j] = soma;
            }
        }

        for(int i=0; i<9; i++){
            for(int j=0; j<i; j++){
                if(j){
                    cout << " ";
                }
                cout << matriz[i][j];
            }
            cout << endl;
        }

    }

    return 0;
}
