#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int main()
{
    int n;
    long long num,ornum;
    long long d;
    vector<long long>vec;
    cin >> n;
    vector<long long>fib;
    vector<long long>ans;
    fib.push_back(1);
    fib.push_back(2);
    while (fib.back() <= 100000000)
    {
        int z = fib[fib.size() - 1] + fib[fib.size() - 2];
        fib.push_back(z);
    }
    for (int i = 0;i < n;i++)
    {
        cin >> num;
        ornum = num;
        vec.clear();
        ans.clear();
        for (int j = 0;j < fib.size();j++)
        {
            if (fib[j] > num)
            {
                for (int k = j - 1;k >= 0;k--)
                {
                    ans.push_back(fib[k]);
                }
                break;
            }
        }
        for (int j = 0;j < ans.size();j++)
        {
            if (ans[j] <= num)
            {
                vec.push_back(1);
                num -= ans[j];
            }
            else
            {
                vec.push_back(0);
            }
        }
        cout << ornum << " = ";
        for (auto p : vec)
        {
            cout << p;
        }
        cout << " (fib)";
        cout << endl;
    }
    return 0;
}
