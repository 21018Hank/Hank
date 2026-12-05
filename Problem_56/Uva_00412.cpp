#include <iostream>
#include <cmath>
#include <numeric>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    vector<int>vec;
    while (cin >> n && n != 0)
    {
        double cnt = 0;
        double times = 0;
        vec.clear();
        for (int i = 0;i < n;i++)
        {
            int x;
            cin >> x;
            vec.push_back(x);
        }
        for (int i = 0;i < n;i++)
        {
            for (int j = i + 1;j < n;j++)
            {
                times++;
                if (gcd(vec[i], vec[j])==1)
                {
                    cnt++;
                }
            }
        }
        if (cnt == 0)
        {
            cout << "No estimate for this data set." << endl;
            continue;
        }
        double p = cnt / times;
        double ans = 6.0 / p;
        double w = sqrt(ans);
        cout << fixed << setprecision(6) << w << endl;
    }
    return 0;
}
