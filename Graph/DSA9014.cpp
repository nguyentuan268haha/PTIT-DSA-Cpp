//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include <sstream>
#include <cstring>
#include<queue>
#include <stdbool.h>
using namespace std;
int n,k;
vector<int>a[1005];
int visited[1005];
int par[1005];
bool dfs(int i)
{
    queue<int>q;
    q.push(i);
    visited[i] =  true;
    par[i] = 0;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        for (int j = 0; j < a[v].size();j++)
        {
            int u = a[v][j];
            if (visited[u] == false)
            {
                q.push(u);
                visited[u] = true;
                par[u] = v;
            }
            else if (u != par[v]) return true;
        }
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        for (int i = 1; i <= n; i++) {
            a[i].clear();
        }
        for (int i = 0; i < k;i++)
        {
            int x,y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }
        memset(visited, false, sizeof(visited));
        memset(par, 0, sizeof(par));
        bool ok = false;
        for (int i = 1; i <= n;i++)
        {
            if (visited[i] == false)
            {
                if (dfs(i))
                {
                    ok = true;
                    break;
                }
            }
        }
        if (ok) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}