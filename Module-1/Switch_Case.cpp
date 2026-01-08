#include <iostream>
using namespace std;
int main()
{
    int v;
    cin >> v;
    switch(v)
    {
        case 0:
        {
            cout << "Zero" << endl;
            break;
        }
        case 1:
        {
            cout << "One" << endl;
            break;
        }
        case 2:
        {
            cout << "Two" << endl;
            break;
        }
        case 3:
        {
            cout << "Three" << endl;
            break;
        }
        case 4:
        {
            cout << "Four" <<endl;
            break;
        }
        default:
        {
            cout << "Didn't Match" << endl;
            break;
        }
    }
    return 0;
}