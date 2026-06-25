#include <bits/stdc++.h>
using namespace std;

int main(){

    string a, b;

    while(cin >> a){
        cin.ignore();
        getline(cin, b);
        int q = 0;

        for(int i=0; i<b.size(); i++){
            for(int j=0; j<a.size(); j++){
                if(b[i] == a[j]){
                    q++;
                }
            }
        }
        cout << q << endl;
    }

    return 0;
}



