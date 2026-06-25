#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, c;
    cin >> a >> b >> c;
    vector<int> ordem = {a, b, c};
    sort(ordem.begin(), ordem.end());

    if(a == b || a == c || b == c){
        cout << "S" << endl;
        return 0;
    }
    if(ordem[2] == (ordem[0] + ordem[1])){
        cout << "S" << endl;
        return 0;
    }

    cout << "N" << endl;

    return 0;
}
