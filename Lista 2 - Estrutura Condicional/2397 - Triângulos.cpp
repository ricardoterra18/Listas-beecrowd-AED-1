#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, c;
    cin >> a >> b >> c;
    vector<int> ordem = {a, b, c};
    sort(ordem.begin(), ordem.end());

    if(ordem[0] + ordem[1] <= ordem[2]){
        cout << "n" << endl;
        return 0;
    }

    if((ordem[2] * ordem[2]) < ((ordem[1] * ordem[1]) + (ordem[0] * ordem[0]) )){
        cout << "a" << endl;
        return 0;
    }

    if( (ordem[2] * ordem[2]) == ((ordem[1] * ordem[1]) + (ordem[0] * ordem[0]) ) ){
        cout << "r" << endl;
        return 0;
    }

    if((ordem[2] * ordem[2]) > ((ordem[1] * ordem[1]) + (ordem[0] * ordem[0]) )){
        cout << "o" << endl;
        return 0;
    }

    return 0;
}






