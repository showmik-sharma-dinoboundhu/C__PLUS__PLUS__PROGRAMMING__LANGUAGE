#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;      // a= num b=num c= ans of a and b
    char s,q;       // s= sign[+,-,*)] && q= '='
    cin >> a >> s >> b >> q >> c; 
    int result;

    if (s == '+')
    {
        result = a + b;
    }
    else if(s == '-')
    {
        result = a - b;
    }
    else if(s == '*')
    {
        result = a * b;
    }
    if(q == '=')
    {
        if(result == c)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << result << endl;
        }
    }
    return 0;
}