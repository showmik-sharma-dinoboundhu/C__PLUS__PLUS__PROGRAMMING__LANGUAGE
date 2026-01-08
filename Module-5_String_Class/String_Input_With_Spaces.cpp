#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    //cin.ignore();
    getchar();
    string s;
    //cin >> s;                     --> this can't take input after space kind of scanf.
    // cin.getline(s,100);          -->This can't be possible bcz it's only use when char[100] something like that.

    cout << n << endl;

    //This is string which is 2 dimensonal,upadated version:
    getline(cin,s);
    cout << s << endl; 

    //See size value() null or enter takes or not??:
    cout << s.size() << endl;
    return 0;
}