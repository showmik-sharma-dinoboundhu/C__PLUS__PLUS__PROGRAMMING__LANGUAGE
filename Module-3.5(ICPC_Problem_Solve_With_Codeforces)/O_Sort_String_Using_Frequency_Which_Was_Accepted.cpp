#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    char s[n+1];
    for(int i=0;i<n;i++)
    {
        cin >> s[i];
    }

    int freq[26]={0};

    for(int i=0;i<n;i++)
    {
        freq[s[i] - 'a']++;
    }

    for(int i=0;i<26;i++)
    {
        while(freq[i]--)
        {
            cout << char('a' + i);
        }
    }
    return 0;
}