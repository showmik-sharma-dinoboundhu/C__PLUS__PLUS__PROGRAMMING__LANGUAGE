#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;               //Full Sentence
    getline(cin, s);

    string x;               //The word
    cin >> x;

    stringstream ss(s);
    string word;
    int cnt =0;

    while(ss >> word)
    {
        if(word == x)
        {
            cnt++;
        }
    }
    cout << cnt << endl;
    return 0;
}