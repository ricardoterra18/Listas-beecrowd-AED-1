#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        int a, c;
        char b;
        cin >> a >> b >> c;

        if(a == c){
            cout << a * c << endl;
        }
        else if(b < 91){
            cout << c - a << endl;
        }
        else
            cout << a + c << endl;

    }

    return 0;
}
