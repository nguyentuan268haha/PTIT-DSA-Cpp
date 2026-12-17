//
// Created by nguyentuan on 18/12/2026.
//
#include <iostream>
#include <vector>
using namespace std;
using namespace  std;
void sinh(vector<int>&a ,int n, int k,int &ok)
{
    int i = k - 1;
    while (i >= 0 && a[i] == n - k + i + 1)
    {
        i--;
    }
    if (i < 0)
    {
        ok = 0;
        return;
    }
    a[i]++;
    for (int j = i + 1; j < k;j++)
    {
        a[j] = a[j - 1] + 1;
    }
}
bool check(vector<int>&a, int n, int k)
{
    if (a[k - 1] - a[0] > k)  return true;
    else return false;
}
int main()
{
    int n,k;
    cin >> n >> k;
    vector<int>a(k);
    for (int i = 0; i < k;i++)
    {
        a[i] = i + 1;
    }
    int ok = 1;
    while (ok)
    {
        if (check(a,n,k))
        {
            for (int i = 0; i< k;i++)
            {
                cout << a[i] << " ";
            }
            cout << endl;
        }
        sinh(a,n,k,ok);
    }
}
// Một tổ hợp k của n số tự nhiên đầu tiên được gọi là "xa cách" nếu tổng khoảng cách giữa
// các số cạnh nhau trong biểu diễn tổ hợp có giá trị lớn hơn k.
// vidu n = 5, k =.  thì khoảng cách giữa các số bằng 1 + 3 = 4.
