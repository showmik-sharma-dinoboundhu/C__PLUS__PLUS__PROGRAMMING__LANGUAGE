#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        string x;
        cin >> x;

        int word = (int)s.find(x);  //x er man ki hobe khuja word dara

        while (word != -1)
        {
            s.replace(word, x.length(), "$");
            word = (int)s.find(x);
        }
        cout << s << endl;
    }
    return 0;
}