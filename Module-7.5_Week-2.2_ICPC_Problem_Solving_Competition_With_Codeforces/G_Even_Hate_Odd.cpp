#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int ans = 0, even = 0, odd = 0;
        vector <int > a(n);
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            if(a[i] % 2 == 0) even++;
            else odd++;
        }
        if(n % 2 == 1)
        {
            cout << "-1" << endl;
        }
        else
        {
            ans = abs((even - odd)/2);
            cout << ans << endl;
        }
    }
    return 0;
}