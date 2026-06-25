#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int j=0; j<n; j++){
        char s[51];

        scanf(" %50[^\n]", s);

        if(s[0] != ' '){
            cout << s[0];
        }

        for(int i=1; i<strlen(s); i++){
            if(s[i-1] == ' ' && s[i] != ' '){
                cout << s[i];
            }
        }
        cout << endl;
    }

    return 0;
}


