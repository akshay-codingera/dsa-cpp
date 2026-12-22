#include<bits/stdc++.h>
using namespace std;

void compute()
{
    long long n, s;
    cin >> n >> s;


    long long base = n * (n+1)/2;
    if( s< base)
    {
        cout << -1 << '\n';
        return;
    }

    long long remaining = s - base;
    
    long long q = remaining/n;
    long long r = remaining%n;

    for( int i = 1; i<= n; i++) 
    {
        long long ans = i + q;
        if( i > n-r)
        {
            ans++;
        }
        cout << ans << ' ';
    }
    cout << '\n';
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