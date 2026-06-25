#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, matriz[9][9];
    cin >> n;

    for(int k=1; k<=n; k++){
        bool ver = true;
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                cin >> matriz[i][j];
            }
        }

        if(ver){
            for(int i=0; i<9; i++){
                set<int> lista;
                for(int j=0; j<9; j++){
                    lista.insert(matriz[i][j]);
                }
                if(lista.size() != 9){
                    cout << "Instancia " << k << endl;
                    cout << "NAO" << endl;
                    ver = false;
                    break;
                }
            }
        }

        if(ver){
            for(int j=0; j<9; j++){
                set<int> lista;
                for(int i=0; i<9; i++){
                    lista.insert(matriz[i][j]);
                }
                if(lista.size() != 9){
                    cout << "Instancia " << k << endl;
                    cout << "NAO" << endl;
                    ver = false;
                    break;
                }
            }
        }

        // quadrante 1
        if(ver){
            set<int> lista;
            for(int i=0; i<3; i++){
                for(int j=0; j<3; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 2
        if(ver){
            set<int> lista;
            for(int i=0; i<3; i++){
                for(int j=3; j<6; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 3
        if(ver){
            set<int> lista;
            for(int i=0; i<3; i++){
                for(int j=6; j<9; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 4
        if(ver){
            set<int> lista;
            for(int i=3; i<6; i++){
                for(int j=0; j<3; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 5
        if(ver){
            set<int> lista;
            for(int i=3; i<6; i++){
                for(int j=3; j<6; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 6
        if(ver){
            set<int> lista;
            for(int i=3; i<6; i++){
                for(int j=6; j<9; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 7
        if(ver){
            set<int> lista;
            for(int i=6; i<9; i++){
                for(int j=0; j<3; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 8
        if(ver){
            set<int> lista;
            for(int i=6; i<9; i++){
                for(int j=3; j<6; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        // quadrante 9
        if(ver){
            set<int> lista;
            for(int i=6; i<9; i++){
                for(int j=6; j<9; j++){
                    lista.insert(matriz[i][j]);
                }
            }
            if(lista.size() != 9){
                cout << "Instancia " << k << endl;
                cout << "NAO" << endl;
                ver = false;
            }
        }

        if(ver){
            cout << "Instancia " << k << endl;
            cout << "SIM" << endl;
        }

        cout << endl;
    }

    return 0;
}
