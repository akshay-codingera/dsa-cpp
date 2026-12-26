#include<bits/stdc++.h>
using namespace std;

using ll = long long; 

void compute()
{
    ll n , m , l1 , r1 , l2 , r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    const ll INF = LLONG_MAX;
    ll d = l2-l1;

    ll kFish = INF;
    ll kCat = INF;

    if(n< l1+1)
    {
        kFish = 0;
    }
    else if(d < 1)
        {
            kFish = (n-(l1 + 1 )) / (1-d)+1;
        }

        if(d+1 > 0)
        {
            kCat = m/ (d+1);
        }

        if( kCat < kFish)
        {
            cout << "Fish\n";
        } else {
            cout << "Cat\n";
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