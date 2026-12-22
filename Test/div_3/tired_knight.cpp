#include<bits/stdc++.h>
using namespace std; 

void compute()
{
    int n;
    cin >> n;

    vector<long long> strength(n);
    for(int i = 0; i< n ; i++)
    {
        cin >> strength[i];
    }

    long long ans = max(strength[0]-1, strength[n-1]-1);

    for(int i = 1 ; i< n-1; i++)
    {
        ans = max(ans, strength[i] -2);
    }
    cout << ans <<'\n';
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