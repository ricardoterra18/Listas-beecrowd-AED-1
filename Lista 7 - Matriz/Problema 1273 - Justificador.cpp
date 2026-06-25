 #include <bits/stdc++.h>
 using namespace std;

 int main(){

    int n, z = 0;

    while(cin >> n && n != 0){

        if(z != 0){
            cout << endl;
        }

        int quant = 0;
        string space = " ", teste;
        vector<string> lista;

        for(int i=0; i<n; i++){
            string s;
            cin >> s;
            lista.push_back(s);
            if(s.size() > quant){
                quant = s.size();
            }
        }

        for(int i=0; i<n; i++){
            teste = lista[i];
            int x = 0;
            x = quant - teste.size();
            for(int j=0; j<x; j++){
                cout << " ";
            }
            for(int k=0; k<teste.size(); k++){
                cout << teste[k];
            }
            cout << endl;
        }

        z++;

    }

    return 0;
 }
