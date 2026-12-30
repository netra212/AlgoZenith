#include <iostream>
#include <vector>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int answer = 0;

    // Start from the largest element.
    for (int i = n - 1; i > 0; i--)
    {
        int left = 0;
        int right = i - 1;

        // Same element can be used twice.
        while (left <= right)
        {
            int sum = a[left] + a[right];

            // Found a valid pair.
            if (sum == a[i])
            {
                answer++;
                break;
            }

            // Increase the sum.
            if (sum < a[i])
            {
                left++;
            }
            // Decrease the sum.
            else
            {
                right--;
            }
        }
    }

    cout << answer << '\n';
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}