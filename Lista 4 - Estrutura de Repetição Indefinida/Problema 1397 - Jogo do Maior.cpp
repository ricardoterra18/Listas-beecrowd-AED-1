#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    while(cin >> n){
        if(n == 0){
            return 0;
        }

        int sa=0, sb=0;
        for(int i=0; i<n; i++){
            int a, b;
            cin >> a >> b;

            if(a - b == 0){
                continue;
            } else if(a - b < 0){
                sb = sb + 1;
            } else if(a - b > 0){
                sa = sa + 1;
            }
        }
        cout << sa << " " << sb << endl;
    }

    return 0;
}
