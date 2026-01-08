#include <bits/stdc++.h>
using namespace std;
int fun(int a[], int n, int max = 0)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }
    return max;
}
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int ans = fun(a,n);
    cout << ans;
    return 0;
}