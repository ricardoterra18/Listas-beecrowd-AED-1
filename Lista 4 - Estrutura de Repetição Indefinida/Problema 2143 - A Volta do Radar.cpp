#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;

    while(cin >> t){
        if(t == 0){
            return 0;
        }

        for(int i=0; i<t; i++){
            int x;
            cin >> x;
            if(x % 2 == 0){
                cout << (x - 2) * 2 + 2 << endl;
            } else if(x % 2 != 0){
                cout << (x - 1) * 2 + 1 << endl;
            }
        }
    }

    return 0;
}

