#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;

    while(cin >> s){
        string a, b, c;
        int x = 0, y = 0, z = 0;
        int a1 = 0, b1 = 0, c1 = 0;
        if(s == "0+0=0"){
            cout << "True" << endl;
            return 0;
        }

        for(int i=0; i<s.size(); i++){
            if(s[i] == '+'){
                break;
            }
            a += s[i];
            x++;
        }

        for(int i=x+1; i<s.size(); i++){
            if(s[i] == '='){
                break;
            }
            b += s[i];
            y++;
        }

        for(int i=x+y+2; i<s.size(); i++){
            c += s[i];
            z++;
        }

        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());
        reverse(c.begin(), c.end());

        a1 = stoi(a);
        b1 = stoi(b);
        c1 = stoi(c);

        if((a1 + b1) == c1){
            cout << "True" << endl;
        }
        else
            cout << "False" << endl;
    }
    return 0;
}
