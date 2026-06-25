#include <bits/stdc++.h>
using namespace std;

int main(){

    int x[5], y[5], z = 0;

    for(int i=0; i<5; i++){
        cin >> x[i];
    }

    for(int i=0; i<5; i++){
        cin >> y[i];
    }

    for(int i=0; i<5; i++){
        if(x[i] != y[i]){
            z = z + 1;
        }
    }

    if(z == 5){
        cout << "Y" << endl;
    }
    else{
        cout << "N" << endl;
    }

    return 0;
}
