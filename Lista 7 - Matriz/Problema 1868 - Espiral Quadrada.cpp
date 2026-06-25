#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    while(cin >> n && n != 0){

        int px = n/2, py = n/2;

        if(n == 1){
            cout << "X" << endl;
            cout << "@" << endl;
            continue;
        }

        for(int m=0; m<2; m++){
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(m == 0 && i == px && j == py){
                        cout << 'X';
                    }
                    else if( m == 1 && i == px && j == py+1){
                        cout << 'X';
                    }
                    else{
                        cout << 'O';
                    }
                }
            cout << endl;
            }
        cout << "@" << endl;
        }

        int quant = 0, direcao = 3, x = px-1, y = py+1;

        vector<int> linha = {0, 1, 0, -1};
        vector<int> coluna = {-1, 0, 1, 0};

        for(int k=2; k<n*n; k++){
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(i == x && j == y){
                        cout << 'X';
                    }
                    else cout << 'O';
                }
                cout << endl;
            }
            if(x == y || x + y == n - 1){
                quant++;
                direcao = (direcao+1) % 4;
            }

            if(quant == 4){
                quant = 0;
                y++;
            }
            else{
                x += linha[direcao];
                y += coluna[direcao];
            }
            cout << "@" << endl;
        }
    }

    return 0;
}
