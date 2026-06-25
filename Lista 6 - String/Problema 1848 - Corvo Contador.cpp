#include <bits/stdc++.h>
using namespace std;

int main(){

    int quant = 0, g = 0;
    string s;

    while(getline(cin,s)){

        if(s != "caw caw"){
            for(int i=0; i<3; i++){
                if(s[i] == '*'){
                    if(i == 0){
                        quant += 4;
                    }
                    else if(i == 1){
                        quant += 2;
                    }
                    else{
                        quant += 1;
                    }
                }
            }
        }
        else if(s == "caw caw"){
            cout << quant << endl;
            quant = 0;
            g += 1;
        }

        if(g == 3){
            return 0;
        }
    }

    return 0;
}

