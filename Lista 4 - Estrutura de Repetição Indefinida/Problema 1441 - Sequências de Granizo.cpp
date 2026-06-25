#include <bits/stdc++.h>
using namespace std;

int main(){

    int h;

    while(cin >> h){
        if(h == 0){
            return 0;
        }

        int a = 0, b = h;
        a = h;

        while(a != 1){
            if(a % 2 == 0){
                a = a / 2;
            } else if(a % 2 != 0){
                a = (3 * a)+ 1;
            }

            if(a > b){
                b = a;
            }

        } cout << b << endl;

    }

    return 0;
}
