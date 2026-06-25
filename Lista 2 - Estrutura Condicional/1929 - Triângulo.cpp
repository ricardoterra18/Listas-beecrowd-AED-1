#include <bits/stdc++.h>
using namespace std;

int main(){

    int A,B,C,D;
    cin >> A >> B >> C >> D;
    vector<int> ordem = {A,B,C,D};
    sort(ordem.begin(), ordem.end());

    if(ordem[1] + ordem[2] > ordem[3]){
        cout << "S" << endl;
        return 0;
    }

    if(ordem[0] + ordem[1] > ordem[2]){
        cout << "S" << endl;
        return 0;
    }

    cout << "N" << endl;


    return 0;
}


