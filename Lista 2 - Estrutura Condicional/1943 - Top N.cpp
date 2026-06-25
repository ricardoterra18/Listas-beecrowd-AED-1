#include <bits/stdc++.h>
using namespace std;

int main(){

    int k;
    cin >> k;

    if(k == 1){
        cout << "Top 1" << endl;
        return 0;
    }

    if(k > 1 && k <= 3){
        cout << "Top 3" << endl;
        return 0;
    }

    if(k > 3 && k <= 5){
        cout << "Top 5" << endl;
        return 0;
    }

    if(k > 5 && k <= 10){
        cout << "Top 10" << endl;
        return 0;
    }

    if(k > 10 && k <= 25){
        cout << "Top 25" << endl;
        return 0;
    }

    if(k > 25 && k <= 50){
        cout << "Top 50" << endl;
        return 0;
    }

    if(k > 50 && k <= 100){
        cout << "Top 100" << endl;
        return 0;
    }

    return 0;
}
