//
// Created by nguyentuan on 17/12/2026.
//
#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int>a(n);
        for (int i = 0; i < n;i++)
            {
            cin >> a[i];
        }
        if (next_permutation(a.begin(), a.end()))
        {
            for (int i = 0; i < n;i++){
                cout << a[i] << " ";
            }
            cout << endl;
        }
        else
        {
            for (int i = 0; i < n;i++)
            {
                cout << a[i] << " ";
            }
            cout << endl;
        }
    }
}