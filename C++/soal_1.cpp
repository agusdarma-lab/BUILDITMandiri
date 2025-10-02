#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int jumlahHari;
int count;
int max = 0;

int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */

    int n, sementara;
    int max = 0, total = 0, count = 0;
    vector<int> pengeluaran;
    vector<int> days;
    double percen;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> sementara;
        pengeluaran.push_back(sementara);
    }

    for (int a = 0; a < (int)pengeluaran.size(); a++)
    {
        if (max < pengeluaran[a])
        {
            max = pengeluaran[a];
        }
        total += pengeluaran[a];
    }

    for (int a = 0; a < (int)pengeluaran.size(); a++)
    {
        if (pengeluaran[a] == max)
        {
            count++;
            days.push_back(a + 1);
        }
    }

    percen = (((double)max * count) / total) * 100;

    cout << "Max : " << max << endl;
    cout << "Count : " << count << endl;
    cout << "days : ";
    for (int a = 0; a < (int)days.size(); a++)
    {
        cout << days[a] << " ";
    }
    cout << endl;
    printf("Percentage : %.3f%%", percen);

    return 0;
}
