#include <bits/stdc++.h>
using namespace std;

int main(){

    int x, m = 0;

    while(cin >> x && x != 0){
        if(x > m){
            m = x;
        }
    }

    cout << m << endl;

    return 0;
}

