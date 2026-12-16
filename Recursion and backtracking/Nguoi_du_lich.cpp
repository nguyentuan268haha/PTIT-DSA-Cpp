#include<iostream>
#include<queue>
#include<algorithm>
#include <iomanip>
#include<cmath>
#include <stdlib.h>
#include<map>
#include<stack>
#include <cstdint>
#include <climits>
using namespace std;
int n;
int a[100][100];
int ans;
int price;
int visited[100];
int x[100];
int cmin;

void Try(int i)
{
    if (price + (n - i + 1) * cmin >= ans)
    {
        return;
    }

    if (i == n + 1)
    {
        ans = min(ans,price);
        return;
    }
    for (int j = 1; j <= n;j++)
    {
        if (visited[j] == 0)
        {
            visited[j] = 1;
            x[i] = j;
            price += a[x[i-1]][x[i]];
            if (price + (n - i)*cmin < ans)
            {
                Try(i + 1);
            }
            visited[j] = 0;
            price -= a[x[i - 1]][x[i]];
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n;
        cmin = INT_MAX;
        for (int i = 1; i <= n;i++)
        {
            for (int j = 1; j <= n;j++)
            {
                cin >> a[i][j];
                if (i != j)
                {
                    cmin = min(cmin,a[i][j]);
                }
            }
        }
        ans = INT_MAX;
        price = 0;
        for (int start = 1;start <= n;start++)
        {
            for (int i = 1; i <= n;i++)
            {
                visited[i] = 0;
            }
            visited[start] = 1;
            x[1] = start;
            Try(2);
        }
        cout << ans << endl;

    }
}