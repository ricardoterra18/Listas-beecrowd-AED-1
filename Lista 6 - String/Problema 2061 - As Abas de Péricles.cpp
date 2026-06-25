#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m;
    cin >> n >> m;

    for(int i=0; i<m; i++){
        string s;
        cin >> s;
        if(s == "fechou"){
            n = n+1;
        }
        else if(s == "clicou"){
            n = n-1;
        }
    }

    cout << n << endl;

    return 0;
}
