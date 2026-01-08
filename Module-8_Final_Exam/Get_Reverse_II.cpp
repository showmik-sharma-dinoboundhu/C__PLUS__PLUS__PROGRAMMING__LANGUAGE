#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string Name;
    int Clss;
    char Secn;
    int ID;
};

int main()
{
    int n;
    cin >> n;
    Student a[n];

    int Ids[n];     //-->separate array for Ids

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].Name >> a[i].Clss >> a[i].Secn >> a[i].ID;
    }

    for(int i=0;i<n;i++)
    {
        Ids[i] = a[i].ID;       //-->Store Ids
    }

    //For reverse IDs to swap:
    int i=0,j=n-1;
    while(i<j)
    {
        swap(Ids[i],Ids[j]);
        i++;
        j--;
    }

    //Reverse ID assign:
    for(int i=0;i<n;i++)
    {
        a[i].ID = Ids[i];
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i].Name << " " << a[i].Clss << " " << a[i].Secn << " " << a[i].ID << endl;
    }
    return 0;
}