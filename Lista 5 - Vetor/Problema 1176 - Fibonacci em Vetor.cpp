#include <bits/stdc++.h>
using namespace std;

int main(){

    // 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89...

    int t;
    cin >> t;

    vector<long long> lista(61);
    lista[0] = 0;
    lista[1] = 1;
    for(int i=2; i<61; i++){
        lista[i] = lista[i-1] + lista[i-2];
    }

    for(int i=0; i<t; i++){
        int n;
        cin >> n;
        cout << "Fib(" << n << ") = " << lista[n] << endl;
    }

    return 0;
}
