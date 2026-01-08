#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    char Name[100];
    int Roll;
    int Cls;
    char Section;
    // Student(char *N, int R, int C, int S)
    Student(char N[], int R, int C, char S)
    {
        strcpy(Name, N);
        Roll = R;
        Cls = C;
        Section = S;
    }
};
int main()
{
    Student s("Showmik Sharma", 02, 9, 'A');
    Student d("Dinoboundhu", 02, 10, 'B');

    cout << s.Name << endl;
    cout << s.Roll << endl;
    cout << s.Cls << endl;
    cout << s.Section << endl;

    cout << d.Name << endl;
    cout << d.Roll << endl;
    cout << d.Cls << endl;
    cout << d.Section << endl;
    return 0;
}