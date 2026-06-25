#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b;

    while(cin >> a >> b){
        if(a == 0 || b == 0){
            return 0;
        }

        int m = 0, r = 0;
        m = a * 3;
        r = m - (a + b);
        cout << r << endl;
    }

    return 0;
}
