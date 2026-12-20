//
// Created by nguyentuan on 20/12/2026.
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
void dfs(int u)
{
        visited[u] = true;
        for (int i = 0; i < adj[u].size();i++)
        {
            int v = adj[u][i];
            if (visited[v] == false)
            {
                par[v] = u; // lưu phần tử cha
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
        input();
        dfs(a);
        if (visited[b] == false)
        {
            cout << -1 << endl;
        }
        else
        {
            vector<int>res;
            for (int x = b; x != a; x = par[x]) // tìm phần tử cha
            {
                res.push_back(x);
            }
            res.push_back(a);
            reverse(res.begin(), res.end());
            for (int i = 0; i < res.size();i++)
            {
                cout << res[i] << " ";
            }
            cout << endl;
        }
    }
}