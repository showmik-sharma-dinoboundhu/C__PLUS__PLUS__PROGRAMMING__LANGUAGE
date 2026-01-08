#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
        string Name;
        int Clss;
        char Secn;
        int ID;
        int M_Marks;
        int E_Marks;
};

bool cmp(Student a, Student b)
{
    int total_1 = a.M_Marks + a.E_Marks;
    int total_2 = b.M_Marks + b.E_Marks;

    if(total_1 > total_2) return true;
    else if(total_1 == total_2)
    {
        if(a.ID < b.ID) return true;
        else return false;
    }
    else return false;
}

int main()
{
    int n;
    cin >> n;
    Student a[n];

    for(int i=0;i<n;i++)
    {
        cin >> a[i].Name >> a[i].Clss >> a[i].Secn >> a[i].ID >> a[i].M_Marks >> a[i].E_Marks;
    }

    sort(a,a+n,cmp);

    for(int i=0;i<n;i++)
    {
        cout << a[i].Name << " " << a[i].Clss << " " << a[i].Secn << " " << a[i].ID << " " << a[i].M_Marks << " " << a[i].E_Marks << endl;
    }
    return 0;
}