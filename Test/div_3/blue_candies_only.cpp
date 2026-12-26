#include<bits/stdc++.h>
using namespace std;

void compute()
{
    int n; 
    cin >> n; 

    string s;
    cin >> s;

    int operations = 0;
    int count = 0;

    for(int i = 0; i< n ; i++)
    {
        if(s[i] == 'R')
        {
            count ++;
        }
        else {
            operations += (count + 1)/2;
            count = 0;
        }
    }

    operations += (count + 1 )/2;

    cout << n-operations << "\n";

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