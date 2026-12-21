//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

int n, m;
vector<int> adj[1005];
bool visited[1005];
int color[1005];
int par[1005];
bool dfs(int u)
{
    color[u] = 1;
    for (int i = 0; i < adj[u].size();i++)
    {
        int v = adj[u][i];
        if (color[v] == 0)
        {
            par[v] = u;
            if (dfs(v)) return true;
        }
        else if (color[v] == 1) return true;
    }
    color[u] = 2;
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
        {
            adj[i].clear(); // xóa cạnh cũ
        }
        for (int i = 0;i < m;i++)
            {
        int x,y;
            cin >> x >> y;
            adj[x].push_back(y);

        }
        memset(color, 0, sizeof(color));
        memset(par, 0, sizeof(par));
        bool check = false;
        for (int i = 1; i <= n;i++)
        {
            if (color[i] == 0)
            {
                if (dfs(i))
                {
                    check = true;
                    break;
                }
            }
        }
        if (check) cout << "YES" << endl;
        else cout << "NO" << endl;

    }
}