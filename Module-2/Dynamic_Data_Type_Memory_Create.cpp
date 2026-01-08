#include <bits/stdc++.h>
using namespace std;
int main()
{
    int *a = new int; // syntax int *a holo = pointer ja heap memory er address ,, new int holo = heap memory
    *a=10;
    cout << a << endl; // eta er output ashbe ekta address
    cout << *a << endl;

    float *f = new float;
    *f = 2.44;
    cout << f << endl;
    cout << *f << endl;
    return 0;
}