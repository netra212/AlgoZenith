#include <bits/stdc++.h>
using namespace std;
#define int long long

/**
 * A factor is any number that perfectly divides another number without leaving a remainder.
 * NOTE: factors always exit in pairs.
 * Example:- N=36
 *  1 x 36 = 36
 *  2 x 18 = 36
 *  3 x 12 = 36
 *  4 x 9  = 36
 *  6 x 6 = 36
 *
 */

void factor(int n)
{
    vector<int> factors;
    for (int i = 1; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            factors.push_back(i);
            // cout << i << " ";

            // Larger counterpart can be found by dividing i.
            if (n / i != i)
            {
                // cout << n / i << " ";
                factors.push_back(i);
            }
        }
    }

    sort(factors.begin(), factors.end());
}

signed main()
{
    factor(36);
}