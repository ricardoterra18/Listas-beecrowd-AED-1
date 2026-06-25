#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        int x,y,soma=0;
        cin >> x >> y;
        for(int j=x; j<x+y+y; j++){
            if(j % 2 != 00){
               soma += j;
            }
        } cout << soma << endl;
    }

    return 0;
}
