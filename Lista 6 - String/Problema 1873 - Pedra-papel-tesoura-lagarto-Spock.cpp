#include <bits/stdc++.h>
using namespace std;

int main(){

    int c;
    cin >> c;

    for(int i=0; i<c; i++){
        string a, b;
        cin >> a >> b;

        if(a == b){
            cout << "empate" << endl;
        }

        else if(a == "tesoura"){
            if(b == "papel" || b == "lagarto"){
                cout << "rajesh" << endl;
            }
            else cout << "sheldon" << endl;
        }

        else if(a == "papel"){
            if(b == "pedra" || b == "spock"){
                cout << "rajesh" << endl;
            }
            else cout << "sheldon" << endl;
        }

        else if(a == "pedra"){
            if(b == "lagarto" || b == "tesoura"){
                cout << "rajesh" << endl;
            }
            else cout << "sheldon" << endl;
        }

        else if(a == "lagarto"){
            if(b == "spock" || b == "papel"){
                cout << "rajesh" << endl;
            }
            else cout << "sheldon" << endl;
        }

        else if(a == "spock"){
            if(b == "tesoura" || b == "pedra"){
                cout << "rajesh" << endl;
            }
            else cout << "sheldon" << endl;
        }

    }

    return 0;
}
