#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        int h, m, o;
        cin >> h >> m >> o;

        if(h < 10 &&  m < 10 && o == 1) {
            cout << 0 << h << ":" << 0 << m << " - A porta abriu!" << endl;
            continue;
        }

        if(h >= 10 && m < 10 && o == 1){
            cout << h << ":" << 0 << m << " - A porta abriu!" << endl;
            continue;
        }

        if(h < 10 && m >= 10 && o == 1){
            cout << 0 << h << ":" << m << " - A porta abriu!" << endl;
            continue;
        }

         if(h < 10 &&  m < 10 && o == 0) {
            cout << 0 << h << ":" << 0 << m << " - A porta fechou!" << endl;
            continue;
        }

        if(h >= 10 && m < 10 && o == 0){
            cout << h << ":" << 0 << m << " - A porta fechou!" << endl;
            continue;
        }

        if(h < 10 && m >= 10 && o == 0){
            cout << 0 << h << ":" << m << " - A porta fechou!" << endl;
            continue;
        }

        if(o == 0){
            cout << h << ":" << m << " - A porta fechou!" << endl;
        } else {
            cout << h << ":" << m << " - A porta abriu!" << endl;
        }
    }
    return 0;
}
