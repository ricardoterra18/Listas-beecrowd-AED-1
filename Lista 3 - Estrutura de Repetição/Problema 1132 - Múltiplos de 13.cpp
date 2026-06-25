#include <bits/stdc++.h>
using namespace std;

int main(){

    int x, y, soma = 0;
    cin >> x >> y;

    vector<int> v = {x,y};
    sort(v.begin(), v.end());

    for(int i=v[0]; i<=v[1]; i++){
        if(i % 13 != 0){
            soma = soma + i;
        }
    }

    cout << soma << endl;

    return 0;
}
