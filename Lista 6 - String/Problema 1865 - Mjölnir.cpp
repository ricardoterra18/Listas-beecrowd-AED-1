#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    for(int i=0; i<n; i++){
        int f;
        char nome[101];
        char thor[101];
        strcpy(thor,"Thor");
        cin >> nome >> f;

        if(strcmp(nome,thor)==0){
            cout << "Y" << endl;
        }
        else{
            cout << "N" << endl;
        }
    }

    return 0;
}


