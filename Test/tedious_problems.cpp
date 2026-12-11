#include<bits/stdc++.h>
using namespace std;

using ll = long long;

void compute()
{
    int n;
    cin >> n;
    ll x;
    cin >> x;

    vector<ll> a(n);
    for (int i = 0; i<n; i++)
    {
        cin >> a[i];
    }

    ll prev = 0;
    string ans = "";

    for(int i = 0; i<n; i++)
    {
        ll best = LLONG_MAX;
        char op = '?';

        if(a[i] >= prev)
        {
            best = a[i];
            op = '-';
        }

        if(a[i] + x >= prev && a[i] + x < best)
        {
            best = a[i] + x;
            op = '+';
        }
    

    if(a[i]*x >= prev && a[i]*x < best)
    {
        best = a[i]*x;
        op = '*';
    }

    if(op == '?')
    {
        cout<< -1 << '\n';
        return;
    }

    prev = best;
    ans += op;
    }
    cout<< ans << '\n';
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