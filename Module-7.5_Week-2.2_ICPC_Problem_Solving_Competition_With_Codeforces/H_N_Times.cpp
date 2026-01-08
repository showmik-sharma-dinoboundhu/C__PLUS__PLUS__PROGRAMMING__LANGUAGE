#include <bits/stdc++.h>
using namespace std;
void printchar(int n,char c)
{
    for(int i=0;i<n;i++)
    {
        cout << c << " ";
    }
    cout << endl;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        char c;
        cin >> n >> c ;
        printchar(n,c);


        // for(int i=0;i<n;i++)
        // {
        //     cout << c << " ";
        // }
        // cout << endl;
    }
    return 0;
}