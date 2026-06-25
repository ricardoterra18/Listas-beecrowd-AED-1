#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    vector<int> x(n);

    for(int i=0; i<n; i++){
        cin >> x[i];
    }

    for(int j : x){
        if(j < 0 && j % 2 == 0){
            cout << "EVEN NEGATIVE" << endl;
        }
        else if(j > 0 && j % 2 == 0){
            cout << "EVEN POSITIVE" << endl;
        }
        else if(j < 0 && j % 2 != 0){
            cout << "ODD NEGATIVE" << endl;
        }
        else if(j > 0 && j % 2 != 0){
            cout << "ODD POSITIVE" << endl;
        } else{
            cout << "NULL" << endl;
        }
    }

    return 0;
}
