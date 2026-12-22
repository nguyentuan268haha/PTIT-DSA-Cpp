//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
#include <math.h>
#include <algorithm>
#include<queue>
using namespace  std;
int n,k,p;
vector<int>adj[1005];
int visited[1005];
void BFS(int u)
{
    queue<int>q;
    q.push(u);
    visited[u] = true;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        cout << v  << " ";
        for (int i = 0; i < adj[v].size();i++)
        {
            int o = adj[v][i];
            if (visited[o] == false)
            {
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
            cin >> n >> k >> p;
        for (int i = 1;i <= n;i++)
        {
            adj[i].clear();
        }
        for (int i =0;i < k;i++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
        }
        memset(visited,false, sizeof(visited));
        BFS(p);
        cout << endl;
    }
}