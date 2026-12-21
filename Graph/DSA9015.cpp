//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <sstream>
#include <algorithm>
#include <queue>
using namespace std;
int n,m;
vector<int>adj[1005];
int degree[1005];
bool kahn()
{
    queue<int>q;
    for (int i = 1; i <= n;i++)
    {
        if (degree[i] == 0) q.push(i);
    }
    int cnt = 0;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        cnt++;
        for (int j = 0; j < adj[v].size();j++)
        {
            int u = adj[v][j];
            degree[u]--;
            if (degree[u] == 0) q.push(u);
        }
    }
    return cnt == n;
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
            degree[i] = 0;
        }
        for (int i = 0; i < m;i++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
            degree[y]++;
        }
        if (kahn()) cout << "NO" << endl;
        else
        {
            cout << "YES" << endl;
        }
    }
}