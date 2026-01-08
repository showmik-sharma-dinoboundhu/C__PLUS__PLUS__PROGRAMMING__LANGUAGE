#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    int pause = s.find("EGYPT"); // string e word ta khujbo
    while (pause != -1)
    {
        s.replace(pause, 5, " "); // ki dara replace ar koto okhorer word dara replace hobe ta likhbo
        pause = s.find("EGYPT");
    }
    cout << s << endl;
    return 0;
}
