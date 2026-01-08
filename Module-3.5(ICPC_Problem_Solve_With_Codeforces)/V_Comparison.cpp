#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    char s;
    cin >> a >> s >> b ;

    // a=5 b=4:
    if( s == '>')
    {
        if(a > b)
        {
            cout << "Right" << endl;
        }
        else
        {
            cout << "Wrong" << endl;
        }
    }

    // a=4 b=5:
    if(s == '<')
    {
        if(a < b)
        {
            cout << "Right" << endl;
        }
        else
        {
            cout << "Wrong" << endl;
        }
    }

    //a=b=4:
    if(s == '=')
    {
        if(a == b)
        {
            cout << "Right" << endl;
        }
        else
        {
            cout << "Wrong" << endl;
        }
    }
    return 0;
}