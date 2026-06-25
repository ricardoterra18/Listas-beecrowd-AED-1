#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        double x, y, resultado;
        cin >> x >> y;
        if(y == 0){
            cout << "divisao impossivel" << endl;
        } else {
            cout << fixed << setprecision(1) << x / y << endl;
        }
    }

    return 0;
}
