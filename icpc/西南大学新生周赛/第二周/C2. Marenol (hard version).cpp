
#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        string a, b;
        cin >> a >> b;

        vector<int> pa[2], pb[2];

        for (int i = 0; i < n; i++)
        {
            if (a[i] == '1')
                pa[i % 2].push_back(i);

            if (b[i] == '1')
                pb[i % 2].push_back(i);
        }

        if (pa[0].size() != pb[0].size() ||
            pa[1].size() != pb[1].size())
        {
            cout << -1 << '\n';
            continue;
        }

        long long ans = 0;

        for (int p = 0; p < 2; p++)
        {
            for (int j = 0; j < (int)pa[p].size(); j++)
            {
                ans += abs(pa[p][j] - pb[p][j]) / 2;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
