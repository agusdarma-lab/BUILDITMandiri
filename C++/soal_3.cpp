#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    string kalimat;
    getline(cin, kalimat);

    vector<string> kata;
    vector<string> hasil;
    string sementara;

    for (int i = 0; i <= (int)kalimat.size(); i++)
    {
        if (i == (int)kalimat.size() || kalimat[i] == ' ')
        {
            if (!sementara.empty())
            {
                kata.push_back(sementara);
                sementara = "";
            }
        }
        else
        {
            sementara += kalimat[i];
        }
    }

    for (int i = 0; i < (int)kata.size(); i++)
    {
        if (find(hasil.begin(), hasil.end(), kata[i]) == hasil.end())
        {
            hasil.push_back(kata[i]);
        }
    }

    for (int i = 0; i < (int)hasil.size(); i++)
    {
        if (i > 0)
            cout << " ";
        cout << hasil[i];
    }

    return 0;
}
