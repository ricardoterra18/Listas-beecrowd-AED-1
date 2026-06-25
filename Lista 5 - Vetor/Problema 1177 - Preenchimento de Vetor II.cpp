#include <bits/stdc++.h>
using namespace std;

int main(){

    int t, x = 0;
    cin >> t;

    for(int i=0; i<1000; i++){
        cout << "N[" << i << "] = " << x << endl;
        x = x + 1;

        if(x == t){
            x = 0;
        }
    }

    return 0;
}

