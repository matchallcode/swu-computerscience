#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int m = n - 4;
        vector<int> s(m);
        for (int i = 0; i < m; i++)
        {
            s[i] = a[i] + a[i + 2] - a[i + 4];
        }
        long long ans = 0;
        for (int i = 0; i < m; i++)
        {
            for (int j = i + 1; j < m; j++)
            {
                if (s[i] == s[j] &&
                    j - i != 2 &&
                    j - i != 4)
                {
                    ans++;
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}
