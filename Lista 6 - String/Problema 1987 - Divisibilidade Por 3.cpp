#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    string m;

    while(cin >> n >> m){
        int a = 0, s = 0, x = 0;
        for(int i=0; i<n; i++){
            a = m[i] - '0';
            s += a;
        }

        x = s / 3;
        if(x * 3 == s){
            cout << s << " sim" << endl;
        }
        else cout << s << " nao" << endl;
    }

    return 0;
}
