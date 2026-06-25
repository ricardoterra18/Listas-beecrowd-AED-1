#include <bits/stdc++.h>
using namespace std;

int main(){

    int l, c, t, px, py;

    while(cin >> l >> c >> t && l != 0 && c != 0 && t != 0){

        bool pc = true;
        int soma = 0;
        char matriz[l][c];
        cin.ignore();
        for(int i=0; i<l; i++){
            for(int j=0; j<c; j++){
                cin.get(matriz[i][j]);
                if(matriz[i][j] == '<'){
                    px = i;
                    py = j;
                }
            }
            cin.ignore();
        }

        string funcoes;
        cin >> funcoes;

        for(int k=0; k<t; k++){

            if(pc){
                if(funcoes[k] == 'W'){
                    for(int m=k; m<t; m++){
                        if(funcoes[m] == 'W'){
                            py++;
                            if(matriz[px][py] == '#'){
                                py--;
                            }
                            else if(matriz[px][py] == '*'){
                                matriz[px][py] = ' ';
                                soma++;
                            }
                        }
                        else{
                            pc = false;
                            break;
                        }
                    }
                }
            }


            if(funcoes[k] == 'D'){
                pc = false;
                for(int m=k+1; m<t; m++){
                    if(funcoes[m] != 'W'){
                        break;
                    }

                    px++;

                    if(matriz[px][py] != '#'){
                        if(matriz[px][py] == '*'){
                            matriz[px][py] = ' ';
                            soma++;
                        }
                    }
                    else{
                        px--;
                    }
                }
            }

            if(funcoes[k] == 'U'){
                pc = false;
                for(int m=k+1; m<t; m++){
                    if(funcoes[m] != 'W'){
                        break;
                    }

                    px--;

                    if(matriz[px][py] != '#'){
                        if(matriz[px][py] == '*'){
                            matriz[px][py] = ' ';
                            soma++;
                        }
                    }
                    else{
                        px++;
                    }
                }
            }

            if(funcoes[k] == 'R'){
                pc = false;
                for(int m=k+1; m<t; m++){
                    if(funcoes[m] != 'W'){
                        break;
                    }

                    py++;

                    if(matriz[px][py] != '#'){
                        if(matriz[px][py] == '*'){
                            matriz[px][py] = ' ';
                            soma++;
                        }
                    }
                    else{
                        py--;
                    }
                }
            }

            if(funcoes[k] == 'L'){
                pc = false;
                for(int m=k+1; m<t; m++){
                    if(funcoes[m] != 'W'){
                        break;
                    }

                    py--;

                    if(matriz[px][py] != '#'){
                        if(matriz[px][py] == '*'){
                            matriz[px][py] = ' ';
                            soma++;
                        }
                    }
                    else{
                        py++;
                    }
                }
            }
        }

    cout << soma << endl;
    }

    return 0;
}
