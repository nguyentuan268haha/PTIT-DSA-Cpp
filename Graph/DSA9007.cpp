//
// Created by nguyentuan on 21/12/2026.
//#include <iostream>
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
void BFS(int u)
{

}
int main()
{

}