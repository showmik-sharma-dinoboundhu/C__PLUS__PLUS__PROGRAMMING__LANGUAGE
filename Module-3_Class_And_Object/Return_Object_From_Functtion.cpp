#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
        char Name[100];
        int Roll;
        int Clss;
        char Secn;

    Student(char *N,int R, int C, int S)
    {
        strcpy(Name,N);
        Roll = R;
        Clss = C;
        Secn = S;
    }
};
Student fun()
{
    char Name[100] = "Showmik Sharma";
    Student showmik(Name,02,9,'A');
    return showmik;
}
int main()
{
    Student shwomik = fun();
    
    cout << shwomik.Name << endl;
    cout << shwomik.Roll << endl;
    cout << shwomik.Clss << endl;
    cout << shwomik.Secn << endl;

    return 0;
}