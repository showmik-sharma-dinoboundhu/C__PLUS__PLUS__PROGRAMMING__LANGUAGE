#include <bits/stdc++.h>
using namespace std;
int main()
{
    string a = "Hello";
    string b = "World";
    // Summation:
    a = a + b;
    cout << a << endl;
    cout << b << endl;
    // OR:
    a.append(b);
    cout << a << endl;
    cout << b << endl;

    // Input a character in last index:
    string c = "Showmik";
    string d = "Sharmaa";
    // c=c+'A';
    c.push_back(('A'));
    cout << c << endl;
    d.pop_back();
    cout << d << endl;

    // Assigne:
    // Step-1:
    string s = "Showmik";
    s = "Sharma";
    cout << s << endl;
    // Step-2:
    s.assign("Showmik Sharma Dinoboundhu");
    cout << s << endl;

    // Erase->Replace->Insert:
    string t = "Ok Fine Taata bye Good bye";
    t.erase(10, 1);
    cout << t << endl;
    t.replace(13, 3, "jaa");
    cout << t << endl;
    t.insert(8, "Nishat ");
    cout << t << endl;
    return 0;
}