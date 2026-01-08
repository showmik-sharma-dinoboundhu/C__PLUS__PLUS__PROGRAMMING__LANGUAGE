#include <bits/stdc++.h>
using namespace std;
int* fun()
{
    //int a[5] //-> ei line eta dile output ashe na .. karon eta run hoite hoite memory theke delete hoye jai.
    int *a = new int[5];
    for(int i=0;i<5;i++)
    {
        cin >> a[i];
    }
    return a;
}
int main()
{
    int *a = fun();
    for(int i=0;i<5;i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}