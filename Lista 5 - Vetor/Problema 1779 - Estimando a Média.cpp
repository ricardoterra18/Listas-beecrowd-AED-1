#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    for(int i=0; i<t; i++){
        int a;
        cin >> a;
        vector<int> b(a);
        for(int j=0; j<a; j++){
            cin >> b[j];
        }

        int soma = 0, caso = 0, seq = 0;

        for(int j=0; j<a; j++){
            if(b[j] > soma){
                soma = b[j];
            }
        }

        for(int j=0; j<a; j++){
            if(b[j] == soma){
                seq = seq + 1;
                if(seq > caso){
                    caso = seq;
                }
            }
            else if(b[j] != soma){
                seq = 0;
            }
        }

        cout << "Caso #" << i + 1 << ": " << caso << endl;

    }

    return 0;
}
