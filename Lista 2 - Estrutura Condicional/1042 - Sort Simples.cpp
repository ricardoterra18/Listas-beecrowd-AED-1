#include <bits/stdc++.h>
using namespace std;

int main(){

    int a, b, c, x, y, z;
    cin >> a >> b >> c;

    {
         if(a > b && a > c)
            x = a;
        else if(b > a && b > c)
            x = b;
        else
            x = c;
    }

    {
        if(a < b && a < c)
            y = a;
        else if(b < a && b < c)
            y = b;
        else
            y = c;
    }

    z = a + b + c - x - y;

    cout << y << endl;
    cout << z << endl;
    cout << x << endl;

    cout << endl;

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    return 0;
}

