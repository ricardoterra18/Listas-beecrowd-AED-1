#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        string s;
        cin >> s;

        if(s[0] == 'O' && s[1] == 'B'){
            if(s.size() == 3){
                if(s[2] != 'I'){
                    s = "OBI";
                }
            }
        }

        if(s[0] == 'U' && s[1] == 'R'){
            if(s.size() == 3){
                if(s[2] != 'I'){
                    s = "URI";
                }
            }
        }

        if(i < n-1){
            cout << s << " ";
        }
        else
            cout << s << endl;
    }

    return 0;
}
