#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <bitset>
using namespace std;

int main()
{
    int n;
    cin >> n;
    char c;
    string s1, s2, ss;
    vector<string>bin1;
    vector<string>bin2;
    for (int i = 0;i < n;i++)
    {
        bin1.clear();
        bin2.clear();
        cin >> s1 >> c >> s2;
        int x;
        for (int j = 0;j < s1.length();j++)
        {
            if (s1[j] >= 'A' && s1[j] <= 'F')
            {
                x = s1[j] - 'A' + 10;
            }
            else
            {
                x = s1[j] - '0';
            }
            ss=bitset<4>(x).to_string();
            bin1.push_back(ss);
        }
        for (int j = 0;j < s2.length();j++)
        {
            if (s2[j] >= 'A' && s2[j] <= 'F')
            {
                x = s2[j] - 'A' + 10;
            }
            else
            {
                x = s2[j] - '0';
            }
            ss = bitset<4>(x).to_string();
            bin2.push_back(ss);
        }
        long long sum1 = 0, sum2 = 0;
        int t = 0;
        for (int j = s1.length() - 1;j >= 0;j--)
        {
            int xx;
            if (s1[j] >= 'A' && s1[j] <= 'F')
            {
                xx = s1[j] - 'A' + 10;
            }
            else
            {
                xx = s1[j] - '0';
            }
            sum1 += (pow(16, t) * xx);
            t++;
        }
        t = 0;
        for (int j = s2.length() - 1;j >= 0;j--)
        {
            int xx;
            if (s2[j] >= 'A' && s2[j] <= 'F')
            {
                xx = s2[j] - 'A' + 10;
            }
            else
            {
                xx = s2[j] - '0';
            }
            sum2 += (pow(16, t) * xx);
            t++;
        }
        cout << bitset<13>(sum1);
        cout << " " << c << " ";
        cout << bitset<13>(sum2);
        cout << " = ";
        if (c == '+')
        {
            cout << sum1 + sum2;
        }
        else if (c == '-')
        {
            cout << sum1 - sum2;
        }
        cout << endl;
    }
    return 0;
}
