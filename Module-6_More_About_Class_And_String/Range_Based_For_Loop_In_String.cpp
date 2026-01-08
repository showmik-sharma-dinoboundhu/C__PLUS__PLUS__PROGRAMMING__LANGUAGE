#include <bits/stdc++.h>
using namespace std;
int main()
{
    // C++ specific some string build in functon in class used for:
    // IN Normal String:
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        cout << s[i] << endl;
    }

    // Shortcut for loop Or build in function:
    string t;
    getline(cin, t);
    for (char c : t)
    {
        cout << c << endl;
    }
    return 0;
}