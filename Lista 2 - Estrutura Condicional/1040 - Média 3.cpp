#include <bits/stdc++.h>
using namespace std;

int main(){

    double N1, N2, N3, N4, media, notaexame, notafinal;
    cin >> N1 >> N2 >> N3 >> N4;

    media = ((N1 * 2) + (N2 * 3) + (N3 * 4) + N4) / 10;

    cout << fixed << setprecision(1);

    cout << "Media: " << fixed << setprecision(1) << media << endl;

    if(media > 7.0)
        cout << "Aluno aprovado." << endl;

    else if(media < 5.0)
        cout << "Aluno reprovado." << endl;

    else if(media >= 5.0 && media <= 6.9){
        cout << "Aluno em exame." << endl;
        cin >> notaexame;

    cout << "Nota do exame: " << notaexame << endl;

    notafinal = (notaexame + media) / 2;

    if(notafinal >= 5.0){
        cout << "Aluno aprovado." << endl;
        cout << "Media final: " << notafinal << endl;

    }

    else if (notafinal <= 4.9)
        cout << "Aluno reprovado." << endl;

    }

    return 0;
}
