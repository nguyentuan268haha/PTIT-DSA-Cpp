//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#include<queue>
using namespace  std;
int n,k,s,e;
vector<int>adj[1005];
int visited[1005];
int par[1005];
void dfs(int u)
{
    visited[u] = true;
    for (int i = 0; i < adj[u].size();i++)
    {
        int v = adj[u][i];
        if (visited[v] == false)
        {
            par[v] = u;
            dfs(v);
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> k >> s >> e;
        for (int i = 1; i <= n;i++)
        {
            adj[i].clear();
        }
        for (int i = 0;i < k;i++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
        }
        memset(visited, false, sizeof(visited));
        memset(par, 0, sizeof(par));
        dfs(s);
        if (visited[e] == false)
        {
            cout << -1 << endl;
        }
        else{
            vector<int>res;
            for (int i = e; i != s; i = par[i])
            {
                res.push_back(i);
            }
            res.push_back(s);
            reverse(res.begin(), res.end());
            for (int i = 0; i < res.size();i++)
            {
                cout << res[i] << " ";
            }
            cout << endl;
        }
    }
}
