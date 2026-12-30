#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int, string> a, pair<int, string> b)
{
    return a.second > b.second;
}

void solve()
{
    // 1. PAIR
    pair<int, int> x; // pair is a data types which can stored two values.
    x.first = 5;
    x.second = 4;
    cout << x.first << " " << x.second << endl;

    int n;
    cin >> n;
    pair<int, string> arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].first >> arr[i].second;
    }

    sort(arr, arr + n, cmp);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i].first << " " << arr[i].second << endl;
    }

    // 2. VECTOR: similar to Python List.
    int vSize;
    cin >> vSize;
    vector<int> vectorE; // Vector is just an empty arrays where size can grow automatically as elements push into the vector.
    vectorE.push_back(1);
    vectorE.push_back(3);
    vectorE.push_back(2);
    for (auto x : vectorE)
    {
        cout << x << " ";
    }
    vectorE.pop_back(); // It will removes the last element.
    vectorE.push_back(6);
    for (auto x : vectorE)
    {
        cout << x << " ";
    }
}

signed main()
{
    solve();
}
