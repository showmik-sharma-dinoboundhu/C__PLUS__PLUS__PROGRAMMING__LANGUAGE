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

int main()
{
    char Name[100] = "Showmik Sharma";

    //Stack Memory er Jonno:
    //Student S(Name,2,10,'A');

    // Heap Memory er Jonno:
    Student *S =new Student(Name,2,10,'A');

    //Dereference kore:
    cout << (*S).Name << endl;
    cout << (*S).Roll << endl;
    cout << (*S).Clss << endl;
    cout << (*S).Secn << endl;

    //Arrow diye kora:
    cout << S->Name << endl;
    cout << S->Roll << endl;
    cout << S->Clss << endl;
    cout << S->Secn << endl;

    //Delete and object:
    delete S;

    // Try to see are they really delete or not:
    cout << S->Name << endl;
    cout << S->Roll << endl;
    cout << S->Clss << endl;
    cout << S->Secn << endl;  
    return 0;
}