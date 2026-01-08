#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
        string Name;
        int Roll;
        int Marks;
};

//Sort In Ascending Way:
bool cmp(Student a, Student b)
{
    if(a.Marks < b.Marks) return true;
    else return false;
}
int main()
{
    Student a[4];
    for(int i=0;i<4;i++)
    {
        getline(cin,a[i].Name);
        cin >> a[i].Roll >> a[i].Marks;
        cin.ignore();
    }  
    //Sort Function:
    sort(a, a+4, cmp);
    for(int i=0;i<4;i++)
    {
        cout << a[i].Name << " " << a[i].Roll << " " << a[i].Marks << endl;
    }
    return 0;
}