#include <bits/stdc++.h>
using namespace std;

int main(){

    int nc;
    cin >> nc;

    for(int i=0; i<nc; i++){
        int n;
        cin >> n;
        vector<int> h(n);
        for(int k=0; k<n; k++){
            cin >> h[k];
        }
        sort(h.begin(), h.end());
        for(int k=0; k<n; k++){
            if(k != n-1){
                cout << h[k] << " ";
            }
            else{
                cout << h[k] << endl;
            }
        }
    }

    return 0;
}
