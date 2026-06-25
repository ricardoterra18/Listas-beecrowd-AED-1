#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, al = 0;
    cin >> n;
    vector<int> x(n);

    for(int i=0; i<n; i++){
        cin >> x[i];
    }

    sort(x.begin(), x.end());

    for(int i=0; i<n; i++){
        if(x[i] != x[i+1]){
           al += 1;
        }
    }

    cout << al << endl;

    return 0;
}





