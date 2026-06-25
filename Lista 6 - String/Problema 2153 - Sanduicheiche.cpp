#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;

    while(cin >> s){
        int q = 0, ind = 0;
        for(int i=s.size(); i>=0; i--){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
                q++;
            }
            if(q == 2){
                ind = i;
                break;
            }
        }

        if(ind < 2){
            cout << s << endl;
        }
        else{
            for(int i=0; i<ind; i++){
                cout << s[i];
            }
            cout << endl;
        }
    }

    return 0;
}


