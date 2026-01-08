#include <iostream>
using namespace std;
int main()
{
    int a;
    cin >> a;
    switch(a % 2)   //eikhane amra vaghses dibo jehetu case e conditon apply hobe na 
                // tai 0 or 1 dibo n%2== er upor nirvor kore
    {
        case 0:
        {
            cout << "Even" << endl;
            break;
        }
        case 1:
        {
            cout << "Odd" << endl;
            break;
        }
    }
    return 0;
}