#include<bits/stdc++.h>
using namespace std;

using ll = long long;

void compute() {
    int n;
    cin >> n;

    ll answer = -1;
    for(int i = 0; i<n; i++)
    {
        ll x;
        cin >> x;
        if(x % 3 != 2)
        {
            if(answer == -1|| x< answer)
            {
                answer = x;
            }
        }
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