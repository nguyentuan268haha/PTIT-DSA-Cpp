//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
vector<int>adj[1005];
int visited[1005];
int n,m;
bool dfs(int i, int par)
{
    visited[i] = true;
    for (int u = 0; u < adj[i].size();u++)
    {
        int v = adj[i][u];
        if (visited[v] == false)
        {
            if (dfs(v, i))
            return true;
        }
        else if (v != par) return true;
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n;i++)
        {
            adj[i].clear();
        }
        for (int i =0 ; i < m;i++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        memset(visited, false, sizeof(visited));
        bool check = false;
        for (int i = 1; i <= n;i++)
        {
            if (visited[i] == false)
            {
                if (dfs(i, 0))
                {
                    check = true;
                }
            }
        }
        if (check) cout << "YES" << endl;
        else cout << "NO"  << endl;
    }
}