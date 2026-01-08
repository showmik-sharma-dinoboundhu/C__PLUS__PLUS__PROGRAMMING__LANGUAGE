#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    char Name[100];
    int Roll;
    int Cls;
    char Section;
};
int main()
{
    Student s;
    s.Roll = 02;
    s.Cls = 8;
    s.Section = 'A';
    char nm[100] = "Showmik Sharma";
    strcpy(s.Name, nm);

    Student d;
    d.Roll = 03;
    d.Cls = 8;
    d.Section = 'A';
    char nme[100] = "Dinoboundhu";
    strcpy (d.Name,nme);

    cout << d.Name <<endl << d.Section << endl << s.Name;
    return 0;
}