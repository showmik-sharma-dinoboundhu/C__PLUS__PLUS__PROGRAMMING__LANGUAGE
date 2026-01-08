#include <bits/stdc++.h>
using namespace std;
int main()
{
    // C:
    char a[10] = "Hello";
    // IF I want a = gello then,
    strcpy(a, "Gello");
    printf("%s\n", a);
    printf("%d\n", strlen(a));

    // C++:
    string s = "Hello";
    s = "Showmik";
    cout << s << endl;
    cout << s.length() << endl;

    // Compare in C and C++:

    // C:
    // char a[10] = "Showmik";
    char b[10] = "Sharma";
    if (strcmp(a, b) == 0)
    {
        printf("Same \n");
    }
    else
    {
        printf("Not Same \n");
    }

    // C++:
    string sh = "Showmik";
    if (s == sh)
    {
        cout << "Same" << endl;
    }
    else
    {
        cout << "Not Same" << endl;
    }
    return 0;
}