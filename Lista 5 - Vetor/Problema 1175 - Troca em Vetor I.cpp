#include <bits/stdc++.h>
using namespace std;

int main(){

    int n[20], y;

    for(int i=0; i<20; i++){
        cin >> n[i];
    }

    for(int i=0; i<20; i++){
        cout << "N[" << i << "] = " << n[19-i] << endl;
    }

    return 0;
}
