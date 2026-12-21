//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
using namespace std;
int n,m,k;
vector<int>adj[1005];
int visited[1005];
void dfs(int u)
{
    visited[u] = true;
    cout << u << " ";
    for (int i = 0; i < adj[u].size();i++)
    {
        int v = adj[u][i];
        if (visited[v] == false)
        {
            visited[v] = true;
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
        cin >> n >> m >> k;
        for (int i = 1; i <= n;i++)
        {
            adj[i].clear();
        }
        for (int i = 0; i < m;i++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
        }
        memset(visited, false, sizeof(visited));
        dfs(k);
        cout << endl;
    }
}
