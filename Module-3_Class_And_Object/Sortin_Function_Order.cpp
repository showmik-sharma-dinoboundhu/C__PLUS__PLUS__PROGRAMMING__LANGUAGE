#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }

    // Ascending Order:
    sort (a,a+n);
    for(int i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
    cout << endl ;

    // Descending Order:
    sort(a,a+n,greater<int>());
    for(int i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}