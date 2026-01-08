#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    int cnt = 0; // how many word
    getline(cin,s);
    //cout << s << endl;
    stringstream ss(s); //This is kind of class
    string word;
    while(ss >> word)
    {
        cout << word << endl;
        cnt ++;
    }
    cout << cnt << endl;
    return 0;
}

// showmik is a word -1 sharma is a word -2 total word -2;