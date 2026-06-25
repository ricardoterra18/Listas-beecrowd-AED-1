#include <bits/stdc++.h>
using namespace std;

int main(){

    long n;

    while(cin >> n){
        long long x[18];
        x[1] = 0;
        x[2] = 1;
        x[3] = 1;
        x[4] = 1;
        x[5] = 2;

        for(int i=6; i<=17; i++){
            if(i % 2 == 0){
                x[i] = x[i-1] * x[i-2];
            }
            else if(i % 2 == 1){
                x[i] = x[i-1] + x[i-2];
            }
        }

    cout << x[n] << endl;

    }

    return 0;
}






