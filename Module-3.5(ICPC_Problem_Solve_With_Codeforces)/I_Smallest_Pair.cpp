#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T; // Number of test cases
    while (T--)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int ans = INT_MAX;

        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                int temp = a[i] + a[j] + (j - i);
                if (temp < ans) //smallest number:
                {
                    ans = temp;
                }
            }
        }

        cout << ans << endl;
    }

    return 0;
}
