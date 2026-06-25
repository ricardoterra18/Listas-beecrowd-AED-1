#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;

    while(cin >> t){
        int a, b;
        char c, d;
        for(int i=1; i<=t; i++){
            cin >> a >> c >> b;
            if(t-i >= 1){
                cin >> d;
            }

            if(b > 2){
                cout << a * b << c << b - 1 << " " << d << " ";
            }
            else if(b == 2 ){
                    cout << a * b << c;
            }
            else if(t != 1){
                 cout << " " << d << " ";
            }
            else{
                cout << a * b << c;
            }
        }

        cout << endl;
    }

    return 0;
}

