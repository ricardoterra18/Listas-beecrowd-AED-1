#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    while(cin >> n && n != 0){

        vector<int> v(n);
        long long soma = 0;
        while(n--){
            int x;
            cin >> x;
            v[n] = x;
        }

        for(int x : v){
            soma += soma + x;
        }
        cout << soma << endl;
    }

    return 0;
}
