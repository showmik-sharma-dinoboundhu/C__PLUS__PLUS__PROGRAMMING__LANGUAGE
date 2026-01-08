#include <bits/stdc++.h>
using namespace std;
namespace Showmik
{
    int Age = 22;
    void Hello()
    {
        cout << "Showmik Namespace" << endl;
    }
}
namespace Nittanondo
{
    int Age2 = 21;
    void Hello2()
    {
        cout << "Nittanondo Namespace" << endl;
    }
}

class Devdut
{
public:
    string Name;
    int Age;

    Devdut(string Name, int Age)
    {
        this->Name = Name;
        this->Age = Age;
    }
};



int main()
{
    cout << Showmik ::Age << endl;
    cout << Nittanondo ::Age2 << endl;

    Devdut * D = new Devdut("Devdut Sharma",23);
    cout << D->Name << endl;
    cout << D->Age << endl;

    return 0;
}


//For Namespace not for class:
//-->
//-->
//If you need the Shortcut way bcz it's too much to write everytime the value:
using namespace Showmik;
using namespace Nittanondo;
int main()
{
    cout << Age << endl;
    cout << Age2 << endl;
    return 0;
}

