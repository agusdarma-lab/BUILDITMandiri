#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;

    cin >> n;
    n--;

    for (int i = 1; i <= n; i++)
    {
        for (int a = n; a > i; a--)
        {
            cout << " ";
        }
        for (int b = 1; b <= (2 * i - 1); b++)
        {
            cout << "*";
        }
        cout << endl;
    }

    for (int z = 1; z < n; z++)
    {
        cout << " ";
    }

    cout << "*";

    return 0;
}
