#include <bits/stdc++.h>
using namespace std;

int main(){

    int um, dois;
    cin >> um >> dois;

    if(dois <= 2){
        cout << "nova" << endl;
        return 0;
    }
    if(dois >= 97){
        cout << "cheia" << endl;
        return 0;
    }
    if(um >= 3 && um > dois){
        cout << "minguante" << endl;
    }
    else{
        cout << "crescente" << endl;
    }

    return 0;
}

