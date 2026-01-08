// Another Way is direct full details copy paste or Simple Way:

#include <bits/stdc++.h>
using namespace std;
class Person
{
public:
    string Name;
    int Age;
    float Height;
    string Gender;

    Person(string Name, int Age, float Height, string Gender)
    {
        this->Name = Name;
        this->Age = Age;
        this->Height = Height;
        this->Gender = Gender;
    }
};

int main()
{
    Person *Showmik = new Person("Showmik Sharam", 22, 5.4, "Male");
    Person *Nittanondo = new Person("Nittanondo Mirmoy", 22, 5.6, "Male");

    *Showmik = *Nittanondo;

    cout << Showmik->Name << endl;
    cout << Showmik->Age << endl;
    cout << Showmik->Height << endl;
    cout << Showmik->Gender << endl;
    return 0;
}
    