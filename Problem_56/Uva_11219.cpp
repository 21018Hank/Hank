#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
#include <vector>
using namespace std;

struct birthday
{
    int d;
    int m;
    int y;
};

struct current
{
    int d;
    int m;
    int y;
};

int main()
{
    int d, m, y;
    int n;
    string s1,s2;
    cin >> n;
    vector<birthday>bir;
    vector<current>cur;
    cin.ignore();
    for (int i = 1;i <= n;i++)
    {
        cin >> s1 >> s2;
        for (int j = 0;j < s1.length();j++)
        {
            if (s1[j] == '/')
            {
                s1[j] = ' ';
            }
        }
        stringstream ss1(s1);
        for (int j = 0;j < s2.length();j++)
        {
            if (s2[j] == '/')
            {
                s2[j] = ' ';
            }
        }
        stringstream ss2(s2);
        ss1 >> d >> m >> y;
        cur.push_back({ d,m,y });
        ss2 >> d >> m >> y;
        bir.push_back({ d,m,y });
    }
    for (int i = 0;i < bir.size();i++)
    {
        if (cur[i].y - bir[i].y > 131)
        {
            cout << "Case #" << i + 1 << ": " << "Check birth date" << endl;
            continue;
        }
        else if (cur[i].y - bir[i].y == 131)
        {
            if (cur[i].m == bir[i].m)
            {
                if (cur[i].d == bir[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << "Check birth date" << endl;
                    continue;
                }
                else if (cur[i].d > bir[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << "Check birth date" << endl;
                    continue;
                }
            }
            else if (cur[i].m > bir[i].m)
            {
                cout << "Case #" << i + 1 << ": " << "Check birth date" << endl;
                continue;
            }
        }
        if (bir[i].y > cur[i].y)
        {
            cout << "Case #" << i + 1 << ": " << "Invalid birth date" << endl;
        }
        else if (bir[i].y == cur[i].y)
        {
            if (bir[i].m > cur[i].m)
            {
                cout << "Case #" << i + 1 << ": " << "Invalid birth date" << endl;
            }
            else if (bir[i].m == cur[i].m)
            {
                if (bir[i].d > cur[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << "Invalid birth date" << endl;
                }
                else if (bir[i].d == cur[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << "0" << endl;
                }
                else if (bir[i].d < cur[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << "0" << endl;
                }
            }
            else if (bir[i].m < cur[i].m)
            {
                cout << "Case #" << i + 1 << ": " << "0" << endl;
            }
        }
        else if (bir[i].y < cur[i].y)
        {
            if (bir[i].m > cur[i].m)
            {
                cout << "Case #" << i + 1 << ": " << cur[i].y - bir[i].y - 1 << endl;
            }
            else if (bir[i].m == cur[i].m)
            {
                if (bir[i].d > cur[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << cur[i].y - bir[i].y - 1 << endl;
                }
                else if (bir[i].d == cur[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << cur[i].y - bir[i].y << endl;
                }
                else if (bir[i].d < cur[i].d)
                {
                    cout << "Case #" << i + 1 << ": " << cur[i].y - bir[i].y << endl;
                }
            }
            else if (bir[i].m < cur[i].m)
            {
                cout << "Case #" << i + 1 << ": " << cur[i].y - bir[i].y << endl;
            }
        }
    }
    return 0;
}
