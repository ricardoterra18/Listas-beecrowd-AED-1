#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        double c, dia = 0;
        cin >> c;

        for(int j=0; c > 1; j++){
            c = c / 2;
            dia = j + 1;
        }

        cout << dia << " dias" << endl;

    }

    return 0;
}
