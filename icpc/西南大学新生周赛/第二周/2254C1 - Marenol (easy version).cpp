#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;
        int A1=0,A2=0;
        int B1=0,B2=0;
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0)
            {
                if (a[i] == '1')
                    A1++;
                if (b[i] == '1')
                    B1++;
            }
            else
            {
                if (a[i]=='1')
                    A2++;
                if (b[i]=='1')
                    B2++;
            }
        }
        if(A1==B1&&A2==B2)
        {
            cout<<"YES\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
    return 0;
}
