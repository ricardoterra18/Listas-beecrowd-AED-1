#include <bits/stdc++.h>
using namespace std;

int main(){

    int m, n;
    cin >> m >> n;

    while(m > 0 && n > 0){
        int soma = 0;
        vector<int> ordem = {m,n};
        sort(ordem.begin(), ordem.end());

        for(int i=ordem[0]; i<=ordem[1]; i++){
            soma = soma + i;
            cout << i << " ";
        }   cout << "Sum=" << soma << endl;

        cin >> m >> n;
    }

    return 0;
}

