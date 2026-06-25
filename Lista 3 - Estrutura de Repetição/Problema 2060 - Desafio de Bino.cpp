#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, mult2=0, mult3=0, mult4=0, mult5=0;
    cin >> n;

    for(int i=0; i<n; i++){
        int x;
        cin >> x;

        if(x % 2 == 0){
            mult2 = mult2 + 1;
        }
        if(x % 3 == 0){
            mult3 = mult3 + 1;
        }
        if(x % 4 == 0){
            mult4 = mult4 + 1;
        }
        if(x % 5 == 0){
            mult5 = mult5 + 1;
        }
    }

    cout << mult2 << " Multiplo(s) de 2" << endl;
    cout << mult3 << " Multiplo(s) de 3" << endl;
    cout << mult4 << " Multiplo(s) de 4" << endl;
    cout << mult5 << " Multiplo(s) de 5" << endl;

    return 0;
}
