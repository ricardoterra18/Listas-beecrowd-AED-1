#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;

    while(cin >> n){
        if(n == 0){
            return 0;
        }

        int r1 = 0, r2 = 0;

        for(int i=0; i<n; i++){
            int x;
            cin >> x;

            if(x == 0){
               r1 = r1 + 1;
            } else{
                r2 = r2 + 1;
            }
        }
        cout << "Mary won " << r1 << " times and John won " << r2 << " times" << endl;
    }

    return 0;
}
