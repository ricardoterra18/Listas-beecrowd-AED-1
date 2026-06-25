#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, c, d, e, f, total = 0;
    cin >> a >> b >> c >> d >> e >> f;
    vector<int> aposta = {a, b, c, d, e, f};

    for(int i=0; i<6; i++){
        int x;
        cin >> x;
        for(int j=0; j<6; j++){
            if(x == aposta[j]){
            total = total + 1;
            }
        }
    }

    if(total < 3){
        cout << "azar" << endl;
    }
    else if(total == 3){
        cout << "terno" << endl;
    }
    else if(total == 4){
        cout << "quadra" << endl;
    }
    else if(total == 5){
        cout << "quina" << endl;
    }
    else{
        cout << "sena" << endl;
    }

    return 0;
}
