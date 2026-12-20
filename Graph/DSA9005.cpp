//
// Created by nguyentuan on 20/12/2026.
//
#include <iostream>
#include <vector>
#include <sstream>
#include <cstring>
#include <queue>
using namespace std;
int n,m,o;
vector<int>adj[1005];
bool visited[1005];
void input()
{
    cin >> n >> m >> o;
    for (int i = 1; i <= n;i++)
    {
        adj[i].clear();
    }
    for (int i = 0; i < m;i++)
    {
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    memset(visited, false, sizeof(visited));
}
void BFS(int u)
{
    queue<int>q;
    q.push(u);
    visited[u] = true;
    while (!q.empty())
    {
        int v =  q.front();
        q.pop();
        cout << v << " ";
        for (int i = 0; i < adj[v].size();i++)
        {
            int a = adj[v][i];
            if (visited[a] == false)
            {
                q.push(a);
                visited[a] = true;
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
        BFS(o);
        cout << endl;
    }
}
