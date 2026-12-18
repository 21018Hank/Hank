#include <iostream>
#include <string>
#include <map>
#include <algorithm>
#include <vector>
using namespace std;

bool cmp(const pair<int, int>& a, const pair<int, int>& b)
{
    if (a.second != b.second)
    {
        return a.second < b.second;
    }
    else
    {
        return a.first > b.first;
    }
}
int main()
{
    map<int, int>mp;
    vector<pair<int, int>>vec;
    string s;
    while (getline(cin, s))
    {
        vec.clear();
        mp.clear();
        for (int i = 0;i < s.length();i++)
        {
            int x = int(s[i]);
            mp[x]++;
        }
        for (auto it = mp.begin();it != mp.end();it++)
        {
            vec.push_back(*it);
        }
        sort(vec.begin(), vec.end(), cmp);
        for (auto p : vec)
        {
            cout << p.first << " " << p.second << endl;
        }
        cout << endl;
    }
    return 0;
}
