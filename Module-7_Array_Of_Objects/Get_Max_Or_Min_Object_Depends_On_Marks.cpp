#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
        string Name;
        int Roll;
        int Marks;
};

int main()
{
    Student a[4];
    for(int i=0;i<4;i++)
    {
        getline(cin,a[i].Name);
        cin >> a[i].Roll >> a[i].Marks;
        cin.ignore();
    }

    //Maximum:
    Student mx;
    mx.Marks = INT_MIN;
    for(int i=0;i<4;i++)
    {
        if(a[i].Marks > mx.Marks)
        {
            mx = a[i];
        }
    }
    cout << mx.Name << " " << mx.Roll << " " << mx.Marks <<" " << endl;

    //Minimum:
    Student mm;
    mm.Marks = INT_MAX;
    for(int i=0;i<4;i++)
    {
        if(a[i].Marks < mm.Marks)
        {
            mm = a[i];
        }
    }
    cout << mm.Name << " " << mm.Roll << " " << mm.Marks << endl;
    return 0;
}