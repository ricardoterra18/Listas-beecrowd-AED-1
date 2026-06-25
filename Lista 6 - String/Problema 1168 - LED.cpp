#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        string s;
        int soma = 0;
        cin >> s;
        for(int j=0; j<s.size(); j++){
            if(s[j] == '1'){
                soma += 2;
            }
            else if(s[j] == '7'){
                soma += 3;
            }
            else if(s[j] == '4'){
                soma += 4;
            }
            else if(s[j] == '5' || s[j] == '2' || s[j] == '3'){
                soma += 5;
            }
            else if(s[j] == '6' || s[j] == '9' || s[j] == '0'){
                soma += 6;
            }
            else if(s[j] == '8'){
                soma += 7;
            }
        }
        cout << soma << " leds" <<  endl;
    }

    return 0;
}



