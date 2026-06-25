#include <bits/stdc++.h>
using namespace std;

int main(){

    int h, p, f;

    while(cin >> h >> p >> f && h != 0 && p != 0 && f != 0){

        int matriz[h][p];
        for(int i=0; i<h; i++){
            for(int j=0; j<p; j++){
                cin >> matriz[i][j];
            }
        }

        vector<int> pilha(f);
        for(int k=0; k<f; k++){
            cin >> pilha[k];
        }

        int q = f, k = 0;

        for(int j=p-2; j>=0; j--){
            for(int i=h-1; i>=0; i--){
                if(q == 0){
                    break;
                }
                else if(matriz[i][j] == 0){
                    matriz[i][j] = pilha[k];
                    k++;
                    q--;
                }
            }
        }

        for(int i=0; i<h; i++){
            for(int j=0; j<p-1; j++){
                cout << matriz[i][j] << " ";
            }
            cout << "1";
            cout << endl;
        }

    }

    return 0;
}
