#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){

        int x, y, soma = 0;
        cin >> x >> y;
        vector<int> v = {x,y};
        sort(v.begin(), v.end());

        for(int i=v[0] + 1; i<v[1]; i++){
            if(i % 2 != 0){
            soma = soma + i;
            }
        }
        cout << soma << endl;
    }

    return 0;
}
