#include <bits/stdc++.h>
using namespace std;
class Persion
{
public:
    string Name;
    int Age;
    int Marks1;
    int Marks2;
    Persion(string N, int A,int M1,int M2)
    {
        Name = N;
        Age = A;
        Marks1 = M1;
        Marks2 = M2;
    }

    void hello()
    {
        cout << "Hello Inside How are You?" << endl;
        cout << "I Can Access In the Person From Here,, You Wana See,, Here You Go" << endl;
        cout << Name << " " << Age << " " << Marks1 << " " << Marks2 << endl;
        cout << endl;
    }

    int Total_Marks()
    {
        return Marks1+Marks2;
    }
};

int main()
{
    Persion S("Showmik", 22,98,96);
    cout << S.Name << endl;
    cout << S.Age << endl;
    cout << S.Marks1 << endl;
    cout << S.Marks2 << endl;
    
    cout << endl;


    //Trying to get output of non returnable syntex:
    S.hello();

    
    //Trying to get output of sumation of M1 and M2:
    cout << S.Total_Marks() <<endl;

    return 0;
}