#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, t = 0;
    cin >> n;

    for(int i=0; i<n; i++){
        int l, c;
        cin >> l >> c;
        if(l > c){
            t = t + c;
        }
    }

    cout << t << endl;

    return 0;
}

