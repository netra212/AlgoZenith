#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int arr[] = {2, 3, 4};
    cout << *arr << endl;       // printing the address of the first element.
    cout << *(arr + 1) << endl; // arr[1] -> actually converts into *(arr+1) internally.
    cout << (2 [arr]) << endl;  // square operator means to convert into this: (*(2+arr)).

    // References.
    int x = 5;
    int *z = &x; // z is the pointer now which has the address of x.
    // * <- is attached with `int` internally not with z.
    int &y = x;

    string str;
    cin >> str;
    sort(str.begin(), str.end());

    // Below show the lambda iterations means.
    string s;
    cin >> s;
    // for (char v : s)
    // {
    //     cout << v << " ";
    // }
    //
    for (auto it = s.begin(); it != s.end(); it++)
    {
        char v = *it;
        cout << v << " ";
    }
}

// custom comparator like which string should comes first after concatenating.
bool cmp(string a, string b)
{
    return a + b < b + a;
}

void concatenationStr()
{
    int n;
    cin >> n;
    string arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sort(arr, arr + n, cmp);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }

    cout << *min_element(arr, arr + n) << endl; // min_element the pointer of that element not the actual value.

    // Tricks of printing all the permutation.
    do
    {
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
    } while (next_permutation(arr, arr + n));
}

signed main()
{
    int t = 1;
    while (t--)
    {
        solve();
    }
}
