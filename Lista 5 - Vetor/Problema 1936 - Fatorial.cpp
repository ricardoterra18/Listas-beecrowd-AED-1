#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, x = 1, total = 0, vezes = 0, t = 0;
    cin >> n;

    for(int i=1; i<100; i++){
        x = x * i;
        if(x > (n - total)){
            t = x / i;
            total = total + t;
            vezes += 1;
            i = 1;
            x = 1;
        }
        if(total == n){
            cout << vezes << endl;
            return 0;
        }
    }

    return 0;
}

