#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    // Minimum:
    if (a <= b && a <= c)
    {
        cout << a;
    }
    else if (b <= a && b <= c)
    {
        cout << b;
    }
    else
    {
        cout << c;
    }

    cout << " ";

    // Maximum:

    if (a >= b && a >= c)
    {
        cout << a;
    }
    else if (b >= a && b >= c)
    {
        cout << b;
    }
    else
    {
        cout << c;
    }
}
