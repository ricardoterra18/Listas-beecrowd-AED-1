#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    vector<vector<double>> x;

    while(n--){
        double a, b, c;
        cin >> a >> b >> c;
        vector<double> y = {a, b, c};
        x.push_back(y);
    }

    for(vector<double> j : x){
        cout << fixed << setprecision(1) << ( (j[0] * 2) + (j[1] * 3) + (j[2] * 5) ) / 10 << endl;
    }

    return 0;
}
