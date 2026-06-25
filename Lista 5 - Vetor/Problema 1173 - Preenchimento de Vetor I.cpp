#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<int> n(10);
    int v;
    cin >> v;
    cout << "N[0] = " << v << endl;

    for(int i=1; i<10; i++){
        v = v * 2;
        cout << "N[" << i << "] = " << v << endl;
    }

    return 0;
}



