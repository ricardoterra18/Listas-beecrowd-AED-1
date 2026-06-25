#include <bits/stdc++.h>
using namespace std;

int main(){

    int N, LA, LB, SA, SB;
    cin >> N;
    cin >> LA >> LB;
    cin >> SA >> SB;

    if(N <= LB && N >= LA && N <= SB && N >= SA){
        cout << "possivel" << endl;
    }
    else{
        cout << "impossivel" << endl;
    }

    return 0;
}
