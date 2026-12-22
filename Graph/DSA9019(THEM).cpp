//
// Created by nguyentuan on 22/12/2026.
//

#include <iostream>
#include <vector>
#include <cstring>
#include <math.h>
#include <algorithm>
using namespace std; // Bài này là tự tập thêm
int n,m;
int s,e;
vector<int>adj[1005];
int visited[1005];
int par[1005];
bool dfs(int u)
{
    visited[u] = true;
    for (int i = 0; i < adj[u].size();i++)
    {
        int v = adj[u][i];
        if (visited[v] == false)
        {
                par[v] = u;
            if (dfs(v)) return true;
        }
        else if (par[u] != v)
        {
            s = v;
            e = u;
            return true;
        }
    }
    return false;
}
int main()
{
        cin >> n >> m;
    for (int i = 0; i < m;i++)
    {
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    memset(visited, false, sizeof(visited));
    int ok = 0;
    for (int i = 1; i <= n;i++)
    {
        if (visited[i] == false)
        {
            if (dfs(i))
            {
                if (!ok) cout << "YES" << endl;
                ok = 1;
                vector<int>res;
                for (int x = e; x != s; x = par[x]) res.push_back(x);
                res.push_back(s);
                reverse(res.begin(), res.end());
                for (int j = 0; j < res.size();j++)
                {
                    cout << res[j] << " ";
                }
                cout << endl;
            }
        }
    }
   if (!ok) cout << "NO" << endl;
}