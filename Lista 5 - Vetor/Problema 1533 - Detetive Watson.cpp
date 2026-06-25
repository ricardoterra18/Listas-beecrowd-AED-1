#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    while(cin >> n && n != 0){
        int res = 0;
        vector<int> x(n);
        for(int i=0; i<n; i++){
            cin >> x[i];
        }

        vector<int> y(n);
        for(int i=0; i<n; i++){
            y[i] = x[i];
        }

        sort(x.begin(), x.end());

        for(int i=0; i<n; i++){
            if(y[i] == x[n-2]){
                cout << i + 1 << endl;
            }
        }
    }

    return 0;
}
