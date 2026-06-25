#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;

    while(cin >> s){
        char b;
        int t = 0;
        for(int i=0; i<s.size(); i++){
            int q = 0;
            for(int j=0; j<s.size(); j++){
                if(s[i] == s[j]){
                    q++;
                }
            }
            if(q > t || (q == t && s[i] > b)){
                t = q;
                b = s[i];
            }
        }
        cout << b << endl;
    }

    return 0;
}
