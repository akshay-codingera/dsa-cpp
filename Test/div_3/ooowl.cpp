#include<bits/stdc++.h>
using namespace std; 

void compute()
{
    int n,k;
    cin >> n >> k;

    string s;
    cin >> s;

    vector<int> suffix(n+1,0);

    for(int i = n-1; i >= 0; i-- )
    {
        suffix[i] = suffix[i+1] || (s[i] == 'l');
    }

    int ans = 0;
    int prefix = (s[0] == 'o');

    for(int i = 1; i< n-1 ; i++)
    {
        int wcost = ( s[i] != 'w');
        int lcost = ( suffix[i+1] == 0);

        int remaining = k -wcost - lcost;

        if(remaining >= 0)
        {
            int max0 = min(i , prefix + remaining);
            if( max0 >= 1)
            {
                ans = max( ans , max0+2);
            }
        }

        if( s[i] == 'o')
        {
            prefix++;
        }
    }

    cout << ans << '\n';
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        compute();
    }
    return 0;
}