#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;
    string one = "one";
    cin >> n;

    for(int i=0; i<n; i++)
    {
        string t;
        cin >> t;

        if(t.size() == 5)
        {
            cout << "3" << endl;
            continue;
        }

        int x = 0;
        for(int j=0; j<3; j++)
        {
            if(t[j] != one[j])
            {
                x += 1;
            }
        }
        if(x > 1)
        {
            cout << "2" << endl;
        }
        else
            cout << "1" << endl;
    }

    return 0;
}



