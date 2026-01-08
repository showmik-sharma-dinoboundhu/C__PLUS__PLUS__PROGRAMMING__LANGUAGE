#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    cout << s.size() << endl;
    cout << s.max_size() << endl; // But online compiler max size give 10^6.
    cout << s.capacity() << endl;

    string a = "hweowhef phasfphf hoshfbpwsfbhbwe bppoewhopewfnhnewn fowhfoehwphe hh";
    cout << a.capacity() << endl;

    string p = "Hello";
    cout << p << endl;
    p.clear();
    cout << p << endl;
    cout << p.size() << endl;

    // Empty(boolean):
    string m = "String";
    if (m.empty() == true)
        cout << "Empty" << endl;
    else
        cout << "Not Empty" << endl;

    // Resize():
    string b;
    cin >> b; // input is like "Hello_World"
    cout << b << endl;
    cout << b.size() << endl;

    b.resize(5);

    // IF you want resize again after once:
    // But this time they will give you null or garbej value
    // Two way this can solve:

    b.resize(8, '_');
    b.replace(6,2,"Wo");
    cout << b << endl;
    cout << b.size() << endl;

    return 0;
}