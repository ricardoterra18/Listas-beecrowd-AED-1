#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, k, pico = 0;
    cin >> n >> k;

    int x[n];

    for(int i=0; i<n; i++){
        cin >> x[i];
    }

    for(int i=0; i<n; i++){
        if(x[i] > x[i-1] && x[i] > x[i+1]){
            pico += 1;
        }
    }

    if(pico == k){
        cout << "beautiful" << endl;
    } else{
        cout << "ugly" << endl;
    }

    return 0;
}

