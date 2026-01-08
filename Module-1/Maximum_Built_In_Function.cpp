#include <iostream>
using namespace std;
int my_max(int a,int b)
{
    if(a>b) return a;
    else return b;
}
int main()
{
    int a,b;
    cin >> a >> b;
    int mm = my_max(a,b);
    cout << mm << endl;
    return 0;
}