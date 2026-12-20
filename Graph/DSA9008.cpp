//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include<algorithm>
#include<queue>
#include<cstring>
#include <sstream>
using namespace std;
int n,k;
vector<int>a[1005];
int visited[1005];
int cnt = 0;
void input()
{
    cin >> n >> k;
    for (int i = 1; i <= n;i++) a[i].clear();
    for (int i =0 ; i < k;i++)
    {
        int x,y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
    memset(visited, false, sizeof(visited));
}
void dfs(int u)
{
    queue<int>q;
    q.push(u);
    visited[u] = true;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        for (int i = 0; i < a[v].size();i++)
        {
            int o = a[v][i];
            if (visited[o] == false)
            {
                visited[o] = true;
                q.push(o);
            }
        }
    }
}
int lien_thong()
{
    cnt = 0;
    for (int i = 1; i <= n;i++)
    {
        if (visited[i] == false)
        {
            cnt++;
            dfs(i);
        }
    }
    return cnt;
}
int main()
{
        int t;
    cin >> t;
    while (t--)
    {
        input();
        lien_thong();
        if (cnt == 1) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}