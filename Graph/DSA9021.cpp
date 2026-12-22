//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
#include <math.h>
#include <algorithm>
using namespace  std;
int n;
int a[1005][1005];
vector<pair<int, int> >adj;
int main()
{
    cin >> n;
    for (int i = 1; i <= n;i++)
    {
        for (int j = 1; j <= n;j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n;i++)
    {
        for (int j = 1; j <= n;j++)
        {
            if (a[i][j] && i < j)
            {
                adj.push_back(make_pair(i,j));
            }
        }
    }
    reverse(adj.begin(), adj.end());
    for (int i = 0; i < adj.size(); i++)
    {
        cout << adj[i].first << " " << adj[i].second << endl;
    }
}