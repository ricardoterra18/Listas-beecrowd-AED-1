#include <bits/stdc++.h>
using namespace std;

int main(){

    int l, c, p;

    while(cin >> l >> c >> p && l != 0 && c != 0 && p != 0){
        p--;
        int matriz[l][c], v1 = 0, v2 = 0, desl = 0, x = 0, y = 0;
        bool bateu = false;

        for(int i=0; i<l; i++){
            for(int j=0; j<c; j++){
                cin >> matriz[i][j];
            }
        }

        for(int i=0; i<l; i++){
            for(int j=p; j<c; j++){
                if(matriz[i][j] > 0){
                    v1 = matriz[i][j];
                    break;
                }
            }

            for(int j=p; j>=0; j--){
                if(matriz[i][j] > 0){
                    v2 = matriz[i][j];
                    break;
                }
            }

            desl = v2 - v1;

            if(desl < 0){
                for(int k=p; k>=p+desl; k--){
                    if(matriz[i][k] != 0){
                        bateu = true;
                        x = i+1;
                        y = k+1;
                        break;
                    }
                }
            }
            else{
                for(int k=p; k<=p+desl; k++){
                    if(matriz[i][k] != 0){
                        bateu = true;
                        x = i+1;
                        y = k+1;
                        break;
                    }
                }
            }

            if(bateu){
                cout << "BOOM " << x << " " << y << endl;
                break;
            }

            p += desl;

        }

        if(!bateu){
            cout << "OUT " << p+1 << endl;
        }
    }

    return 0;
}
