#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, c;

    while(cin >> a){

        if(a == 0){
            return 0;
        }

        cin >> b >> c;

        cout << (int)sqrt(a * b * 100 / c) << endl;

    }

    return 0;
}
