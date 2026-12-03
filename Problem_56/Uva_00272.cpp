#include <iostream>
#include <string>
using namespace std;

int main()
{
    char c;
    int judge = 0;
    while (cin.get(c))
    {
        if (c == '"'&&judge==0)
        {
            cout << "``";
            judge = 1;
        }
        else if(c=='"'&&judge==1)
        {
            cout << "''";
            judge = 0;
        }
        else
        {
            cout << c;
        }
    }
    return 0;
}
