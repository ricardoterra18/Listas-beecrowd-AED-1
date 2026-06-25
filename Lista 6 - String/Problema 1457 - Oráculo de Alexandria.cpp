#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    for(int i=0; i<t; i++){
        int n, tam = 0;
        string k;
        cin >> n;
        cin >> k;
        tam = k.size();
        long long res = 1;

        while(n > 1){
            res = res * n;
            n = n - tam;
        }

        cout << res << endl;

    }

    return 0;
}
