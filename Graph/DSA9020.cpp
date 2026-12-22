//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>
#include <math.h>
#include <algorithm>
using namespace std;
int a[1005][1005];

int main()
{
    int n;
    cin >> n;
    cin.ignore(); // bỏ qua ký tự xuống dòng sau khi nhập n

    for (int i = 1; i <= n; i++)
    {
        string s, num;
        getline(cin, s);
        stringstream ss(s);
        while (ss >> num)
        {
            a[i][stoi(num)] = 1;
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}