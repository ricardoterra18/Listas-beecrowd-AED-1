#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, conta;
    cin >> n;

    if(n <= 10){
        cout << "7" << endl;
        return 0;
    }

    if(n <= 30){
        conta = 7 + (n - 10);
        cout << conta << endl;
        return 0;
    }

    if(n <= 100){
        conta = 7 + 20 + ((n - 30) * 2);
        cout << conta << endl;
        return 0;
    }

    if(n > 100){
        conta = 7 + 20 + 140 + ((n - 100) * 5);
        cout << conta << endl;
        return 0;
    }

    return 0;
}





