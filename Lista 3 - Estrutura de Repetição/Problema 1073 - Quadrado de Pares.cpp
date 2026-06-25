#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, exp;
    cin >> n;

    for(int i=2; i<=n; i++){
        if(i % 2 == 0){
            exp = pow(i,2);
            cout << i << "^2 = " << exp << endl;
        }
    }

    return 0;
}
