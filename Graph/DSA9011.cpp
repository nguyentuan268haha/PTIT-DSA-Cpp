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
int n,m;
int ads[505][505];
int dx[] = {-1,-1,-1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1,-1, 1,-1, 0, 1};
bool visited[505][505];
void bfs(int a, int b)
{
    queue<pair<int,int> > q;
    q.push(make_pair(a, b));
    visited[a][b] = true;
    while (!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        for (int i = 0; i < 8;i++)
        {
            int v = x + dx[i];
            int u = y + dy[i];
            if (v >= 1 && v <= n && u >= 1 && u <= m && ads[v][u] == 1 && visited[v][u] == false)
            {
               visited[v][u] = true;
                q.push(make_pair(v,u));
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
        cin >> n >> m;
        for (int i = 1 ; i <= n;i++)
        {
            for (int j =  1; j <= m;j++)
            {
                cin >> ads[i][j];
            }
        }
        memset(visited, false, sizeof(visited));
        int dem = 0;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                if (ads[i][j] == 1 && !visited[i][j]) { dem++; bfs(i, j); }
        cout << dem << endl;
    }
}