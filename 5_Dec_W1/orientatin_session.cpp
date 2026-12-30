#include <iostream>
using namespace std;

/**
 * Subsequence:
 * SubArray:
 * Subset:
 *
 * Question:-
 * 1. # of non-empty subsets = 2^n - 1
 * 2.
 */

#define int long long

void solve()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int l, r;
    cin >> l >> r;

    int sum = 0;
    for (int i = l; i <= r; i++)
    {
        sum += arr[i]; // Problem: sum might be overflow. since sum is integer.
    }

    cout << sum << endl;

    // Finding the sum of subarrays.
    int ans = 0;
    for (int st = 0; st < n; st++)
    {
        for (int end = 0; end < n; end++)
        {
            int sum = 0;
            for (int k = end; k <= end; k++)
            {
                sum += arr[k];
            }
            cout << st << " " << end << " " << sum << endl;
            ans += sum;
        }
    }

    /**
     * Contribution tecnhniques.
     * Two types of contribution techniques.
     * 1. Atomic items Contributions.
     * 2. Pivot Based.
     *  -> a. Extending ends Contributions.
     *  -> b. Data Structure based.
     */

    int ans1 = 0;
    for (int i = 0; i < n; i++)
    {
        ans1 += arr[i] * (i + 1) * (n - i);
    }
}

signed main()
{
    // FAST IO
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    //
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
}
