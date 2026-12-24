#include<bits/stdc++.h>
using namespace std;

void compute()
{
    int a, d , l , r , k;
    cin >> a >> d >> l >> r >> k ;

    int current = a;
    for ( int i = 1 ; i<= k ; i++)
    {
        if( current >= l && current <= r)
        {
            current = r+1;
        }

        if( i == k)
        {
            cout << current << '\n';
        }

        current += d;
    }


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