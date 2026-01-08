#include <bits/stdc++.h>
using namespace std;
class Cricket
{
public:
    int Jersey_No;
    char Country[100];
};

int main()
{
    // Dhoni:
    Cricket *Dhoni = new Cricket;
    Dhoni->Jersey_No = 7;
    strcpy(Dhoni->Country, "India");

    cout << Dhoni->Jersey_No << endl;
    cout << Dhoni->Country << endl;

    // Kohli:
    Cricket *Kohli = new Cricket;
    Kohli->Jersey_No = Dhoni->Jersey_No;
    strcpy(Kohli->Country, Dhoni->Country);

    cout << Kohli->Jersey_No << endl;
    cout << Kohli->Country << endl;

    delete Dhoni;

    // After delete dhoni is in or out check:
    cout << Dhoni->Jersey_No << endl;
    cout << Dhoni->Country << endl;

    delete Kohli;

    // After delete Kohli is in or out check:
    cout << Kohli->Jersey_No << endl;
    cout << Kohli->Country << endl;

    return 0;
}
