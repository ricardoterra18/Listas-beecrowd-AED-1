#include <bits/stdc++.h>
using namespace std;

int main(){

    string a;

    while(cin >> a){
        int s = 0, m = 0;
        bool ax = false;
        for(char b : a){
            if(b == 'o'){
                s++;
            }
            else if(b == 'x'){
                int contagem = ax ? s / 2 : s;
                if(contagem > m) m = contagem;
                s = 0;
                ax = true;
            }
        }
        if(s > m){
            m = s;
        }
        cout << m << endl;
    }

    return 0;
}
