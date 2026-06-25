#include <bits/stdc++.h>
using namespace std;

int main(){

    int qt;
    cin >> qt;

    while(qt--){
        string nome, j, nome2, j2;
        int v1, v2, res = 0;
        cin >> nome >> j >> nome2 >> j2 >> v1 >> v2;

        res = (v1+v2) % 2;

        if(res == 1){
            if(j == "IMPAR"){
                cout << nome << endl;
            }
            else if(j2 == "IMPAR"){
                cout << nome2 << endl;
            }
        }

        else if(res == 0){
            if(j == "PAR"){
                cout << nome << endl;
            }
            else if(j2 == "PAR"){
                cout << nome2 << endl;
            }
        }
    }

    return 0;
}
