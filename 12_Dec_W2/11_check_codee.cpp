#include <bits/stdc++.h>
using namespace std;

// #define int long long;

/**
Given two numbers A, B and a code S consisting of digits (0,1,2,...,9) and a symbol '-'.

Determine if the code follows the following rules or not:

The position A + 1 in the code is the symbol '-'.
All other characters are one of the following digits: (0,1,2,...,9).
Input
First line contains two numbers A, B (1 ≤ A, B ≤ 10).

Second line contains S (|S| = A + B + 1) and consists of '-' and digits from 0 through 9.

Output
Print "Yes" if the code S follows the above rules otherwise, print "No".
 */
void checkCode()
{
    int a, b;
    cin >> a;
    cin >> b;
    string str;
    cin >> str;

    if (str[a] != '-')
    {
        cout << "NO" << endl;
        return;
    }

    for (int i = 0; i < str.size(); i++)
    {
        if (i == a)
            continue;
        if (!(str[i] >= '0' && str[i] <= '9'))
        {
            cout << "NO" << endl;
            return;
        }
    }

    cout << "YES" << endl;
}

int main()
{
    int t;
    while (t--)
    {
        checkCode();
    }
}