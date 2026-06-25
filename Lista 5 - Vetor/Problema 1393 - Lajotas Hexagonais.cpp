#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    // 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89...

    vector<long long> lista(42);
        lista[0] = 0;
        lista[1] = 1;
        for(int i=2; i<42; i++){
            lista[i] = lista[i-1] + lista[i-2];
        }

    while(cin >> n){
        if(n == 0){
            return 0;
        }

        cout << lista[n+1] << endl;

    }

    return 0;
}
