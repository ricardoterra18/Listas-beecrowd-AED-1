#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, fora = 0, dentro = 0;
    cin >> n;

    int x[n];

    for(int i=0; i<n; i++){
        cin >> x[i];
    }

    for(int i=0; i<n; i++){
        if(x[i] < 10 || x[i] > 20){
            fora += 1;
        } else {
            dentro += 1;
        }
    }

    cout << dentro << " in" << endl;
    cout << fora << " out" << endl;

    return 0;
}


