//
// Created by nguyentuan on 21/12/2026.
//
#include <iostream>
#include <vector>
#include <sstream>
#include <cstring>
using namespace std;
int n,k;
vector<int>a[1005];
int visited[1005];
bool dfs(int i, int par)
{
    visited[i] = true;
    for (int j = 0; j < a[i].size();j++)
    {
        int v = a[i][j];
        if (visited[v] == false)
        {
            if (dfs(v, i)) return true;
        }
        else if (v != par) return true;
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
        bool ok = false;
        for (int i = 1; i <= n;i++)
        {
            if (visited[i] == false)
            {
                if (dfs(i, 0))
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