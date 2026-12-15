#include<bits/stdc++.h>
using namespace std;

int compute(long long n)
{

    long long x = 0;

    if(n % 4 == 1) 
    { x = n-1;}
    else if(n
    % 4 == 2) 
    { x = 1;}
    else if(n % 4 == 3) 
    { x = n;}

    if(x == n) return 0;
    if(x == 0) return 1;

    return 2;

}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long n;
        cin >> n;

        cout << compute(n) << '\n';
    }
}