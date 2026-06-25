#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;
    vector<int> x(n);

    for(int i=0; i<n; i++){
        cin >> x[i];
    }

    sort(x.begin(), x.end());

    for(int i=0; i<n; i++){
        int soma = 0;
        for(int j=0; j<n; j++){
            if(x[i] == x[j]){
                soma += 1;
            }
        }
        if(x[i] != x[i+1]){
            cout << x[i] << " aparece " << soma << " vez(es)" << endl;
        }
    }

    return 0;
}





