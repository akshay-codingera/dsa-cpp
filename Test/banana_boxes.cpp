#include<bits/stdc++.h>
using namespace std;

void compute()
{
    int n;
    cin >> n;
    vector<int> position(n+1);
    for(int i = 1 ; i<=n; i++)
    {
        int x;
        cin >> x;
        position[x] = i;
    }

    int current = 1;
    long long answer = 0;
    
    for(int i = n ; i>= 1 ; i--)
    {
        answer += abs(current - position[i]);
        current = position[i];

    }

    cout << answer << '\n';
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