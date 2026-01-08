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
        (*this).Name = Name;
        (*this).Age = Age;
        (*this).Height = Height;
        (*this).Gender = Gender;

        //OR:

        this->Name = Name;
        this->Age = Age;
        this->Height = Height;
        this->Gender = Gender;
    }

    void fun()
    {
        cout << "Have fun" << endl;
    }
};

int main()
{
    Person S("Showmik Sharma", 22, 5.4, "Male");
    cout << S.Name << endl;
    cout << S.Age << endl;
    cout << S.Height << endl;
    cout << S.Gender << endl;

    S.fun();
    return 0;
}
