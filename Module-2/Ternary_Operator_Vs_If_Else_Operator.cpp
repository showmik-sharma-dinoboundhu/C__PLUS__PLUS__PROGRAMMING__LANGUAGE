#include <bits/stdc++.h>
using namespace std;
int main()
{
    //Normal If-Else Ladder:
    int x = 20;
    if(x % 2 == 0)
    {
        cout << "Even" << endl;
    }
    else
    {
        cout << " Odd" << endl;
    }

    //Ternary Operator:
    int a = 40;
    (a % 2 == 0) ? cout << "Even" << endl : cout << "Odd" << endl;
    return 0;
}