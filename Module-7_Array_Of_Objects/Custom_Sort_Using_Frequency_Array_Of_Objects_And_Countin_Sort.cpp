#include <bits/stdc++.h>
using namespace std;
class CustomSort
{
    public:
        char c;
        int cnt;
};

bool cmp(CustomSort a, CustomSort b)
{
    if(a.cnt > b.cnt) return true;
    else return false;
}

int main()
{
    int n;
    cin >> n;
    // int freq[26] = {0};
    CustomSort freq[26];

    for(int i=0;i<26;i++)
    {
        freq[i].c = (i+'a');
        freq[i].cnt = 0;
    }

    for(int i=0;i<n;i++)
    {
        char c;
        cin >> c;
        freq[c - 'a'].cnt++;
    }

    sort(freq,freq+26,cmp);

    //Proof of a to z counting:
    for(int i=0;i<26;i++)
    {
        //with 0 count:
        cout << freq[i].c << " " << freq[i].cnt << endl;

        //without 0 count
        if(freq[i].cnt > 0)
        {
            cout << freq[i].c << " " << freq[i].cnt << endl;

            //If I want to see the character how many time I have:
            for(int j=0; j<freq[i].cnt;j++)
            {
                cout << freq[i].c;
            }
        }
    }
    return 0;
}