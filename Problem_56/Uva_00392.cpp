#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int arr[9];
    while (cin >> arr[8])
    {
        int judge = 0;
        for (int i = 7;i >= 0;i--)
        {
            cin >> arr[i];
        }
        for (int i = 8;i > 0;i--)
        {
            if (arr[i] == 0)
            {
                continue;
            }
            if (arr[i] == 1&&judge==0)
            {
                judge = 1;
            }
            else if (arr[i] == -1 && judge == 0)
            {
                cout << "-";
                judge = 1;
            }
            else if (arr[i] != 1 && arr[i] != -1 && judge == 0)
            {
                cout << arr[i];
                judge = 1;
            }
            else if (arr[i] != 1 && arr[i] != -1 && judge == 1)
            {
                cout << abs(arr[i]);
            }
            if (i == 1)
            {
                cout << "x";
            }
            else if (i != 0)
            {
                cout << "x^" << i;
            }
            for (int j = i - 1;j >= 0;j--)
            {
                if (arr[j] != 0 && arr[j] > 0)
                {
                    cout << " + ";
                    break;
                }
                else if (arr[j] != 0 && arr[j] < 0)
                {
                    cout << " - ";
                    break;
                }
            }
        }
        if (arr[0] != 0 && judge == 1)
        {
            cout << abs(arr[0]);
        }
        else if (arr[0] != 0 && judge == 0)
        {
            cout << arr[0];
        }
        if (judge == 0 && arr[0] == 0)
        {
            cout << "0";
        }
        cout << endl;
    }
    return 0;
}
