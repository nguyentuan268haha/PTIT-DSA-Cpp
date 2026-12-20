//
// Created by nguyentuan on 20/12/2026.
//
#include <iostream>
#include <vector>
#include <sstream>
using namespace  std;
int main()
{
    int n;
    cin >> n;
    cin.ignore();
    vector<pair<int, int> >adj;
    for (int i = 1; i <= n;i++)
        {
        string s, nums;
        getline(cin, s);
        stringstream ss(s);
        while (ss >> nums)
        {
            if (stoi(nums) > i)
            {
                adj.push_back(make_pair(i, stoi(nums)));
            }
        }
    }
    for (int i = 0 ; i< adj.size();i++)
    {
        cout << adj[i].first << " " << adj[i].second << endl;
    }
}