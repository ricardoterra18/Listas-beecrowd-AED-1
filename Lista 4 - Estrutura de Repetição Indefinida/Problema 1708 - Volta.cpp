#include <bits/stdc++.h>
using namespace std;

int main(){

    int x, y, a = 0;
    cin >> x >> y;

    for(int i=1; i<10000; i++){
        if(y*i >= x*(i + 1)){
            cout << i + 1 << endl;
            break;
        }
    }

    return 0;
}
