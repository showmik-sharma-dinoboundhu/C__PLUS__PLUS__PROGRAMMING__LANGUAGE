#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Using Loop:
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        cout << s[i] << endl;
    }

    // Using Pointer:
    string t;
    cin >> t;
    cout << *t.begin() << endl;
    cout << *(t.end() - 1) << endl;
    cout << *t.end() << endl;

    // Using Iterators but it's a pointer:
    string n;
    string ::iterator it;
    cin >> n;
    for (it = n.begin(); it < n.end(); it++)
    {
        cout << *it << endl;
    }

    // If you don't want to use iterators the long line:
    string g;
    cin >> g;
    for (auto it = g.begin(); it < g.end(); it++)
    {
        cout << *it << endl;
    }
    return 0;
}