#include<bits/stdc++.h>
using namespace std;

void compute()
{
    string sentence;
    cin >> sentence;

    long long ans = 1;
    int n = (int)sentence.size();

    for(int i = n -1 ; i>=0 ; i--)
    {
        if(sentence[i] == 'S')
        {
            ans = 2* ans+1;

        }
        else {
            if( ans == 1)
            {
                cout << -1 << '\n';
                return;
            }

            ans++;
        }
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