#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m, x;

    while(cin >> n >> m){

        if(n == 0 && m == 0){
            return 0;
        }

        int falso = 0;

        int v[10000];

        for(int i=0; i<n; i++){
            v[i] = 0;
        }

        for(int i=0; i<m; i++){
            cin >> x;
            v[x-1]++;
        }

        for(int i=0; i<n; i++){
            if(v[i] > 1){
                falso++;
            }
        }

        cout << falso << endl;

    }

    return 0;
}
