#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string Name;
    int Roll;
    int Clss;
    char Secn;

    // Constructor-->:
    //  Student(string Name, int Roll, int Clss,int Marks)
    //  {  
    //      this->Name = Name;
    //      this->Roll = Roll;
    //      this->Clss = Clss;
    //      this->Secn = Secn;
    //  }
};

int main()
{
    Student a[4];
    for (int i = 0; i < 4; i++)
    {
        // Usually In Name we need space that's why we should use getline to get output space in output
        getline(cin, a[i].Name);
        cin >> a[i].Roll >> a[i].Clss >> a[i].Secn;
        cin.ignore();
    }
    for (int i = 0; i < 4; i++)
    {
        cout << a[i].Name << " " << a[i].Roll << " " << a[i].Clss << " " << a[i].Secn << endl;
    }
    return 0;
}

