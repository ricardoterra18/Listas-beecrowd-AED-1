#include <bits/stdc++.h>
using namespace std;

int main(){

    int c, p = 0;
    cin >> c;

    while(c--){
        int m, n, x, y;
        cin >> m >> n >> x >> y;
        x--;
        y--;
        p++;

        int matriz[m][n];
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                cin >> matriz[i][j];
            }
        }

        cout << "Parede " << p << ":" << endl;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                int ax, ay, dis;
                ax = abs(i-x);
                ay = abs(j-y);
                dis = 10 - max(ax, ay);
                if(dis < 1){
                    dis = 1;
                }
                if(j){
                    cout << " ";
                }
                cout << matriz[i][j] + dis;
            }
            cout << endl;
        }
    }

    return 0;
}
