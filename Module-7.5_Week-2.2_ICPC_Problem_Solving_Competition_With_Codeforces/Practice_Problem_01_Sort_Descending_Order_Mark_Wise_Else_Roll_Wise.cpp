#include <bits/stdc++.h>
using namespace std;
class STUDENT
{
    public:
        string Name;
        int Roll;
        int Marks;
};

bool cmp (STUDENT a, STUDENT b)
{
    if(a.Marks > b.Marks) return true;
    else if (a.Marks == b.Marks)
    {
        if(a.Roll < b.Roll)   return true;
        else return false;
    }
    else return false;
}

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    STUDENT a[n];
    
    for(int i=0;i<n;i++)
    {

        // getline(cin,a[i].Name);  --> when in input have space

        //otherwise:
        cin >> a[i].Name;
        cin >> a[i].Roll >> a[i].Marks;
        cin.ignore();
    }

    sort(a,a+n,cmp); 
    
    for(int i=0;i<n;i++)
    {
        cout << a[i].Name << " " << a[i].Roll << " " << a[i].Marks << endl; 
    }
    return 0;
}