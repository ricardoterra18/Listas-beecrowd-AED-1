#include <bits/stdc++.h>
using namespace std;

int main(){

    double media = 0, x = 0;
    string s;

    while(getline(cin, s)){
        x += 1;
        int n;
        cin >> n;
        cin.ignore();
        media = media + n;
   }

   cout << fixed << setprecision(1) << media / x << endl;

    return 0;
}

