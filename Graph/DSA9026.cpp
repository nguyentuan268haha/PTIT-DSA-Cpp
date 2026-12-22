//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include<algorithm>
#include<vector>
#include <queue>
#include <cstring>
using namespace std;
int n,k,a,b;
vector<int>adj[1005];
int visited[1005];
int par[1005];
void BFS(int u)
{
    visited[u] = true;
    queue<int>q;
    q.push(u);
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        for (int i = 0; i < adj[v].size();i++)
        {
            int o = adj[v][i];
            if (visited[o] == false)
            {
                par[o] = v;
                visited[o] = true;
                q.push(o);
            }
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> k >> a >> b;
        for (int i = 1; i <= n;i++)
        {
            adj[i].clear();
        }
        for (int j = 0; j < k;j++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
        }
        memset(visited, false, sizeof(visited));
        memset(par,0, sizeof(par));
        BFS(a);
        if (visited[b] == false)
        {
            cout << -1 << endl;
        }
        else
        {
            vector<int>res;
            for (int i = b; i != a; i = par[i]) res.push_back(i);
            res.push_back(a);
            reverse(res.begin(), res.end());
            for (int i =0 ; i < res.size();i++)
            {
                cout << res[i] << " ";
            }
            cout << endl;
        }
    }
}