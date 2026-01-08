#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    cin.ignore();
    
    stringstream ss(s);     //a group o paragraph word by word read
    string word;            // word store here for constantly

    bool found = false;

    while(ss >> word)   //Entering the word he stored
    {
       if(word == "Ratul")
       {
        found = true;
        break;
       } 
    }

    if(found)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}