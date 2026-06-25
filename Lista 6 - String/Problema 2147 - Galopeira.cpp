#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    for(int i=0; i<t; i++){
        char galopeira[10001];
        cin >> galopeira;
        cout << fixed << setprecision(2) << strlen(galopeira) * 0.01 << endl;
    }

    return 0;
}

