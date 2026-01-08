#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
        string Name;
        int Clss;
        char Secn;
        int M_Marks;
        int E_Marks;
};

int main()
{
    int n;
    cin >> n;
    Student a[n];
    
    for(int i=0;i<n;i++)
    {
        cin >> a[i].Name >> a[i].Clss >> a[i].Secn >> a[i].M_Marks >> a[i].E_Marks;
    }

    reverse(a,a+n);

    for(int i=0;i<n;i++)
    {
        cout << a[i].Name << " " << a[i].Clss << " " << a[i].Secn << " " << a[i].M_Marks << " " << a[i].E_Marks << endl;
    }
    return 0;
}