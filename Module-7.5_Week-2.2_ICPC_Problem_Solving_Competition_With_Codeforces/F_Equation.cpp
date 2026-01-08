#include <bits/stdc++.h>
using namespace std;
void power(long long int X, long long int N )
{
    long long int s = 0;
    long long int term = 1;         //x^0 = 1
    s = s + term - 1;               //s=x^0-1
    for(int i=2;i<=N;i+=2)
    {
        term = term * X * X;
        s = s + term;
    }
    cout << s ;
}
int main()
{
    long long int X,N;
    cin >> X >> N;

    power(X,N);


    // long long int s = 0;
    // long long int term = 1;
    // s = s + term -1;

    // for(int i=2;i<N;i+=2)
    // {
    //    term = term * X * X;
    //    s = s + term;
    // }
    // cout << s;
    return 0;
}