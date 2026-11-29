#include <iostream>
#include <string>
#include <vector>
#include <deque>
using namespace std;

int main()
{
    string s;
    deque<string>d;
    int max = 0;
    while (getline(cin, s))
    {
        d.push_front(s);
        if (s.length() > max)
        {
            max = s.length();
        }
    }
    for (int i = 0;i < max;i++)
    {
        for (int j = 0;j < d.size();j++)
        {
            if (i >= d[j].length())
            {
                cout << " ";
            }
            else
            {
                cout << d[j][i];
            }
        }
        cout << endl;
    }
    return 0;
}
