#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, novoX = 21, novoI;
    cin >> n;

    for(int i=1; i<=n; i++){
        int x;
        cin >> x;
        if(x < novoX){
           novoX = x;
           novoI = i;
        }
    }

    cout << novoI << endl;

    return 0;
}
