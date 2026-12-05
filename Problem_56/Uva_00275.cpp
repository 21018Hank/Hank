#include <iostream>
#include <cmath>
#include <vector>
#include <map>
using namespace std;

int main()
{
    long long a1, a2, q, r;
    map<int,int>mp;
    vector<int>ans;
    while (cin >> a1 >> a2 && (a1 != 0 && a2 != 0))
    {
        int judge = 0;
        int first;
        int i = 0;
        mp.clear();
        ans.clear();
        for (;;)
        {
            if (a1 == 0)
            {
                judge = 1;
                break;
            }
            if (mp.find(a1) != mp.end())
            {
                first = mp[a1];
                break;
            }
            q = a1 * 10 / a2;
            r = a1 * 10 % a2;
            mp[a1] = i;
            ans.push_back(q);
            a1 = r;

            i++;
        }
        cout << ".";
        int cnt = 1;
        for (int j = 0;j < ans.size();j++)
        {
            cout << ans[j];
            cnt++;
            if (cnt == 50)
            {
                cout << endl;
                cnt = 0;
            }
        }
        cout << endl;
        if (judge == 1)
        {
            cout << "This expansion terminates.";
            cout << endl;
        }
        else
        {
            cout << "The last " << mp.size() - first << " digits repeat forever." << endl;
        }
    }
    return 0;
}
