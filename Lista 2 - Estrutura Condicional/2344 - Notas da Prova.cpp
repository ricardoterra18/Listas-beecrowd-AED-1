#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    if(n == 0){
        cout << "E" << endl;
        return 0;
    }
    if(n > 0 && n <= 36){
        cout << "D" << endl;
        return 0;
    }
    if(n > 36 && n < 60){
        cout << "C" << endl;
        return 0;
    }
    if(n > 60 && n <= 85){
        cout << "B" << endl;
        return 0;
    }
    if(n > 85 && n <= 100){
        cout << "A" << endl;
        return 0;
    }

    return 0;
}
