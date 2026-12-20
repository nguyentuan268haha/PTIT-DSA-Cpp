//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include <sstream>
#include <cstring>
#include <queue>
#include <algorithm>
using namespace std;
int n,k,a,b;
vector<int>adj[1005];
int visited[1005];
int par[1005];
void input()
{
    cin >> n >> k >> a >> b;
    for (int i = 1 ; i <= n;i++)
    {
        adj[i].clear();
    }
    for (int i = 0; i < k;i++)
    {
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    memset(visited, false, sizeof(visited));
    memset(par, 0, sizeof(par));
}
void BFS(int u)
{
        queue<int>q;
        q.push(u);
        visited[u] = true;
        while (!q.empty())
        {
            int v = q.front();
            q.pop();
            for (int i =0 ; i < adj[v].size();i++)
            {
                int o = adj[v][i];
                if (visited[o] == false)
                {
                    q.push(o);
                    par[o] = v;
                    visited[o] = true;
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
            input();
        BFS(a);
        if (visited[b] == false)
        {
            cout << -1 << endl;
        }
        else
        {
            vector<int>res;
            for (int i = b; i != a; i = par[i])
            {
                res.push_back(i);
            }
            res.push_back(a);
            reverse(res.begin(), res.end());
            for (int i = 0 ; i < res.size();i++)
            {
                cout << res[i] << " ";
            }
            cout << endl;
        }
    }
}