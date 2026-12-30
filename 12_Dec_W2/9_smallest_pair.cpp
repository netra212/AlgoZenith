#include <bits/stdc++.h>
using namespace std;

// #define int long long;

void smallestPair()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int ans = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        // since i should be less than j so we have added  1 when initialization of j.
        for (int j = i + 1; j < n; j++)
        {
            int val = arr[i] + arr[j] + j - i;
            ans = min(val, ans);
        }
    }
    cout << ans;
}

int main()
{
    int t = 1;
    while (t--)
    {
        smallestPair();
    }
}
