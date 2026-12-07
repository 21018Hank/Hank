#include <iostream>
#include <sstream>
#include <string>
#include <set>
using namespace std;

int main()
{
    string s;
    set<int>set1;
    set<int>set2;
    while(getline(cin, s))
    {
        set1.clear();
        set2.clear();
        stringstream ss1(s);
        int x;

        while (ss1 >> x)
        {
            set1.insert(x);
        }
        getline(cin, s);
        stringstream ss2(s);
        while (ss2 >> x)
        {
            set2.insert(x);
        }
        int judge = 0;
        if (set1.size() == set2.size())
        {
            for (auto p:set2)
            {
                if (set1.find(p) == set1.end())
                {
                    judge++;
                }
            }
            if (judge == 0)
            {
                cout << "A equals B" << endl;;
            }
            else if (judge < set2.size())
            {
                cout << "I'm confused!" << endl;
            }
            else if (judge == set2.size())
            {
                cout << "A and B are disjoint" << endl;
            }
        }
        else if(set1.size() > set2.size())
        {
            for (auto p : set2)
            {
                if (set1.find(p) == set1.end())
                {
                    judge++;
                }
            }
            if (judge == 0)
            {
                cout << "B is a proper subset of A" << endl;;
            }
            else if (judge < set2.size())
            {
                cout << "I'm confused!" << endl;
            }
            else if (judge == set2.size())
            {
                cout << "A and B are disjoint" << endl;
            }
        }
        else if (set1.size() < set2.size())
        {
            for (auto p : set1)
            {
                if (set2.find(p) == set2.end())
                {
                    judge++;
                }
            }
            if (judge == 0)
            {
                cout << "A is a proper subset of B" << endl;;
            }
            else if (judge < set1.size())
            {
                cout << "I'm confused!" << endl;
            }
            else if (judge == set1.size())
            {
                cout << "A and B are disjoint" << endl;
            }
        }
    }
    return 0;
}
