#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    for(int i=0; i<t; i++){
        int q = 0;
        string s, y;
        cin >> s >> y;
        for(int i=0; i<s.size(); i++){
            while(s[i] != y[i]){
                q += 1;
                s[i] += 1;
                if(s[i] > 'z'){
                    s[i] == 'a';
                }
            }
        }
        cout << q << endl;
    }

    return 0;
}

