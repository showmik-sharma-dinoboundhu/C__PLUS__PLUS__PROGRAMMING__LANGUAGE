#include <bits/stdc++.h>
using namespace std;
class Person
{
public:
    string Name;
    int Age;

    Person(string Name, int Age)
    {
        this->Name = Name;
        this->Age = Age;
    }
};

int main()
{
    Person *S = new Person("Nittanondo Sharma", 22);
    Person *D = new Person("Dinoboundhu Mohashoy", 22);

    //Single Single Copy Paste Or Complex way:
    S->Name = D->Name;
    S->Age = D->Age;

    // Another Way is direct full details copy paste or Simple Way:
    *S = *D;

    delete D;
    cout << S->Name << endl;
    cout << S->Age << endl;

    
    return 0;
}