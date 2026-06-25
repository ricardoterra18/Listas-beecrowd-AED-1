#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    string s;
    char dir[4] = {'N','L','S','O'};

    while(cin >> n && n){
        cin >> s;
        int inicio = 0;
        for(char t : s){
            if(t == 'D'){
                inicio += 1;
            }
            else if(t == 'E'){
                inicio -= 1;
            }

            if(inicio == 4){
                inicio = 0;
            }
            else if(inicio == -1){
                inicio = 3;
            }

        }

        cout << dir[inicio] << endl;

    }

    return 0;
}
