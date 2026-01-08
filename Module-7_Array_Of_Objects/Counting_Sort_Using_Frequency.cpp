#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int frq[26] = {0};

    for (int i = 0; i < n; i++)
    {
        char a;
        cin >> a;
        frq[a - 'a']++; //for counting koto bar
    }

    
    for (char i = 'a'; i <= 'z'; i++)   //97 to 122
    {
        if (frq[i - 'a'] > 0) // lowercase gula ache ki na orthat null ache ki na ta check.. 26 tar modde 26 ta to thakbe na 
        {
            for (int j = 0; j < frq[i - 'a']; j++)
            {
                cout << i;
            }
        }
    }
    return 0;
}