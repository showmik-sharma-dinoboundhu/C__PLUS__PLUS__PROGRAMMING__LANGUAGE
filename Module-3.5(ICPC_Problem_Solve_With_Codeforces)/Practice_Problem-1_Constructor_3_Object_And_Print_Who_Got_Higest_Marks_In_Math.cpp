#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    char Name[1001];
    int Roll;
    char Secn;
    int Math;
    int Clss;

    Student(char *N, int R, char S, int M, int C)
    {
        strcpy(Name, N);
        Roll = R;
        Secn = S;
        Math = M;
        Clss = C;
    }
};

int main()
{
    Student S("Showmik", 2, 'A', 90, 10);
    Student Sh("Sharma", 4, 'B', 94, 10);
    Student D("Dinoboundhu", 6, 'C', 98, 10);

    Student Higest_Mark = S;

    if (Sh.Math > Higest_Mark.Math)
    {
        Higest_Mark = Sh;
    }
    if (D.Math > Higest_Mark.Math)
    {
        Higest_Mark = D;
    }

    cout << "Higest Mark :" << Higest_Mark.Name << endl;
    return 0;
}