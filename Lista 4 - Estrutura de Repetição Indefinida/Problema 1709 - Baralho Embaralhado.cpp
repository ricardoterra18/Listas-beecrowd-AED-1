#include <bits/stdc++.h>
using namespace std;

int main(){
    int p;
    while(cin >> p){
        int n = p / 2;
        int pos = 2;
        int emb = 1;

        while(true){
            if(pos <= n)
                pos = pos * 2;
            else
                pos = (pos - n) * 2 - 1;

            if(pos == 2) {
               break;
            }

            emb++;
        }

        cout << emb << endl;
    }
    return 0;
}
