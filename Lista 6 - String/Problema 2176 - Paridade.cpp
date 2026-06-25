#include <bits/stdc++.h>
using namespace std;

int main(){

    int a = 0;
    string s;
    cin >> s;

    for(char b : s){
        if(b == '1'){
            a++;
        }
    }

    if(a % 2 == 1){
        cout << s << "1" << endl;
    }
    else cout << s << "0" << endl;

    return 0;
}
