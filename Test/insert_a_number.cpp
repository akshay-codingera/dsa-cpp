#include<bits/stdc++.h>
using namespace std; 

void compute()
{
    int n,x;
    cin >> n >> x;

    int m = 0;
    long long sum = 0; 
    long long begincost = x; 

    for(int i = 0 ; i< n; i++)
    {
        int a; 
        cin >> a;

        m = max(m,a);
        sum += m;

        begincost += max(x, m);
        long long endcost = sum + max( x, m);
        cout << max( begincost , endcost) << " ";


    }
    cout << "\n";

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

