#include<bits/stdc++.h>
using namespace std;


void compute()
{
    long long a,b;
    cin >> a >> b;

    long long g = gcd(a,b);
    a /= g;
    b /= g;

    long long ans = LLONG_MAX;
    
    for(long long p = 2; p*p <= max(a,b); p++)
    {
        if(a%p == 0 || b%p == 0)
        {
            long long c = p;
            long long temp = g;

            while(temp % p == 0)
            {
                c *= p;
                temp /= p;

            }

            ans = min(ans,c);

            while(a%p == 0) a/= p;
            while(b%p == 0) b/= p;
        }
    }

    if( a>1)
    {
        long long c = a;
        while(g%a == 0)c*= a, g/=a;
        ans = min(ans, c);
    }

    if(b>1)
    {
        long long c = b;
        while(g%b == 0)c*= b, g/=b;
        ans = min(ans, c);
    }

    cout << (ans == LLONG_MAX ? -1 : ans) << '\n';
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