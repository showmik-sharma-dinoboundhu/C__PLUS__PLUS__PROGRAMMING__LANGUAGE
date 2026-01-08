#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int n;
    cin >> n;
    // char s[n+1];
    // for(int i=0;i<n;i++)
    // {
    //     cin >> s[i];
    // }
    string s;
    cin >> s;
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(s[i] > s[j])
            {
                int tmp = s[i];
                s[i] = s[j];
                s[j] = tmp;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        cout << s[i];
    }
    return 0;
}