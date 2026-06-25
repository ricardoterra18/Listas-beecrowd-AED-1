#include <bits/stdc++.h>
using namespace std;

int main(){

    int v, t;
    cin >> v >> t;

    for(int i=0; i<t; i++){
        int x;
        cin >> x;

        v = v + x;
        if(v > 100){
            v = 100;
        }
        else if(v < 0){
            v = 0;
        }
    }

    cout << v << endl;

    return 0;
}



