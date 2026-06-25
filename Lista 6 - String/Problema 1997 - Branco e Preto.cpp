#include <bits/stdc++.h>
using namespace std;

int main(){

    // BBNBBNBBBB
    // NNNNNBBNNB

    // BNBNB
    // NBNBN

    string s, t;

    while(cin >> s >> t){
        bool v = false;
        int q = 0;

        if(s == "*" && t == "*"){
            return 0;
        }

        for(int i=0; i<s.size(); i++){
            if(s[i] != t[i]){
                if(v == false){
                    q++;
                }
                v = true;
            }
            else
                v = false;
        }
        cout << q << endl;
    }
    return 0;
}
