//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

int n, m, cnt;
vector<int> adj[1005];
bool visited[1005];

void dfs(int u, int start)
{
    visited[u] = true;
    for (int v : adj[u])
    {
        if (v == start)
        {
            cnt++; // Quay về đúng đỉnh bắt đầu -> tìm thấy 1 chu trình
        }
        else if (v > start && !visited[v])
        {
            dfs(v, start);
        }
    }
    visited[u] = false; // Quay lui để các nhánh khác có thể đi qua đỉnh u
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
            adj[i].clear();
        }
        for (int i = 0; i < m; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
        }

        cnt = 0;
        memset(visited, false, sizeof(visited));

        for (int i = 1; i <= n; i++)
        {
            dfs(i, i);
        }

        cout << cnt << endl;
    }
    return 0;
}