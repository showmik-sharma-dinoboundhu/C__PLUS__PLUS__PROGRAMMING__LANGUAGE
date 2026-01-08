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

        int cnt = 0, knt = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (i < 3)
            {
                cnt = cnt + s[i] - '0';  // string e '0' ekta char ja ke digit e convert korlam.. eikhane 0 to 9 porjnto ek ek kore barbe tai 0 neya
            }
            else
            {
                knt = knt + s[i] - '0';
            }
        }
        if (cnt == knt)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}