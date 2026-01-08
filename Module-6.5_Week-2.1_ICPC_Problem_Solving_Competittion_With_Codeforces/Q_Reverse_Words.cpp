#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    bool first_word = true;
    while(ss >> word)
    {
        reverse(word.begin() , word.end()); //Reverse current word
        
        if(!first_word)
        {
            cout << " ";    // space before 2nd,3rd,4th.....ect words 
        }
        cout << word;  //print reverse word
        first_word = false; //mark that first_word has been printed.
    }

   cout << endl;
    return 0;
}



























