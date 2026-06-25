#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, s;
    cin >> n >> s;

    vector<int> a(n);
    int b = s;

    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        b = b + x;
        a[i] = b;
    }

    sort(a.begin(), a.end());
    cout << a[0] << endl;

    return 0;
}


