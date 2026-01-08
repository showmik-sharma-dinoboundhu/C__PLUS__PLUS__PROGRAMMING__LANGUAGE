#include <bits/stdc++.h>
using namespace std;
class STuDeNT
{
public:
    string Name;
    int Roll;
    int Marks;
};

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    STuDeNT a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].Name >> a[i].Roll >> a[i].Marks;
    }

    reverse(a, a + n);

    for (int i = 0; i < n; i++)
    {
        cout << a[i].Name << " " << a[i].Roll << " " << a[i].Marks << endl;
    }
    return 0;
}