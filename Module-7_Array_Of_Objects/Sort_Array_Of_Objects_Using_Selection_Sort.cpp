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
        cin >> a[i].Roll >> a[i].Marks ;
        cin.ignore();
    }

    //Ascending sort[boro theke choto] Markwise:---->Try it also name and roll wise
    for(int i=0;i<4-1;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(a[i].Marks > a[j].Marks)
            {
                swap (a[i],a[j]);
            }
        }
    }

    for(int i=0;i<4;i++)
    {
        cout << a[i].Name << " " << a[i].Roll << " " << a[i].Marks << endl;
    }
    return 0;
}