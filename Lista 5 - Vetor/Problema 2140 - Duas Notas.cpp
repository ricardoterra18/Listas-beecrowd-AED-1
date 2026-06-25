#include <bits/stdc++.h>
using namespace std;

int notas[] = {2,5,10,20,50,100};

int main(){

    int n, m;

    while(cin >> n >> m && n != 0 && m != 0){
        bool dif = false;
        int diferenca = m - n;

        for(int j=0; j<6; j++){
            for(int i=0; i<6; i++){
                if(diferenca == notas[j] + notas[i]){
                    dif = true;
                }
            }
        }

        if(dif == true){
            cout << "possible" << endl;
        }
        else
            cout << "impossible" << endl;
    }

    return 0;
}



