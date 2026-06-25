#include <bits/stdc++.h>
using namespace std;

int main(){

    int s;
    cin >> s;

    for(int i=0; i<s; i++){
        int x;
        cin >> x;
        if(x % 2 == 0){
            cout << "0" << endl;
        } else {
            cout << "1" << endl;
        }
    }

    return 0;
}
