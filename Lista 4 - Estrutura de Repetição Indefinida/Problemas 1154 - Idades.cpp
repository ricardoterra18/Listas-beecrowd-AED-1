#include <bits/stdc++.h>
using namespace std;

int main(){

    int idade = 1;
    double soma = 0, media = 0;

    while(idade > 0){
        cin >> idade;
        if(idade > 0){
            soma = soma + 1;
            media = (media + idade);
        }
    }

    media = media / soma;
    cout << fixed << setprecision(2) << media << endl;

    return 0;
}
