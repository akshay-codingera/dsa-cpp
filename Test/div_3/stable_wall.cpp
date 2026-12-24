#include<bits/stdc++.h>
using namespace std; 


void compute()
{
    int n , m;
    cin >> n >> m;

    vector<string> layer(n);

    for(int i = 0; i<n ; i++)
    {
        cin >> layer[i];
    }

    vector<vector<int>> adj(n);
    vector<int>indegree(n,0);

    for(int j = 0; j<m; j++)
    {
        for( int i = 0 ; i < n ; i++)
        {
            for( int k = 0; k < n; k++)
            {
                if( layer[i][j] == '#' && layer[k][j] == '.' )
                {
                    adj[i].push_back(k);
                    indegree[k]++;
                }
            }
        }
    }


    queue<int> q;
    for(int i = 0; i<n; i++)
    {
        if(indegree[i] == 0)
        {
            q.push(i);
        }
    }
    
    int count = 0;

    while(!q.empty())
    {
        int u = q.front();
        q.pop();

        count++;
        for(int v : adj[u])
        {
            indegree[v]--;

            if(indegree[v] == 0)
            {
                q.push(v);
            }
        }
    }

    if(count == n)
    {
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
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