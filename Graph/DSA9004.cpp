//
// Created by nguyentuan on 20/12/2026.
//
#include <iostream>
#include <vector>
#include <sstream>
#include <cstring>
using namespace std;
vector<int>adj[1005];
int visited[1005];
int n,k,d;
void dfs(int i)
{
    visited[i] = true;
    cout << i << " ";
    for (int j = 0; j < adj[i].size();j++)
    {
        int v = adj[i][j];
        if (visited[v] == false)
        {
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

        cin >> n >> k >> d;
        for (int i = 1; i <= n; i++) adj[i].clear();
        for (int i = 1; i <= k;i++)
        {
            int x,y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        memset(visited, false, sizeof(visited));
        dfs(d);
        cout << endl;
    }
}