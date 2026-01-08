#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int cnt = 0;
        set<char> solved;       // eita te sob word ba string joma thakbe.. ek ek kore loop e jabe.. erpor ek bar paichi jei sob char ba word ta etate input thakbe
        for (int i = 0; i < s.size(); i++)
        {
            if (solved.find(s[i]) == solved.end())
            {
                cnt = cnt + 2;
                solved.insert(s [i]);
            }

            else
            {
                cnt++;
            }
        }
        cout << cnt << endl;
    }
    return 0;
}