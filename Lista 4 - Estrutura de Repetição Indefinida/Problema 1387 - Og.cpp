#include <bits/stdc++.h>
using namespace std;

int main(){

    int x, y;
    cin >> x >> y;

    while(x != 0 || y != 0){
        int soma = x + y;
        if(soma != 0){
            cout << soma << endl;
        }

        cin >> x >> y;
    }

    return 0;
}
