#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 998244353;

void compute()
{
    ll n, m , ans = 1;
    cin >> n >> m;

    for(int i = 1; i <= n ; i++)
    {
        ll b;
        cin >> b;

        ans = ans * min( 1LL * i , m-b+1) % MOD;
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