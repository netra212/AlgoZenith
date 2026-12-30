#include <iostream>
using namespace std;

// #define int long long;

// Question. Finding the sum of the given problems.
void solve()
{
    int n;
    int arr[n];
    for (int i = 1; i < 5; i++)
    {
        cin >> arr[i];
    }

    int sum = 0;

    for (auto el : arr)
    {
        sum += el;
    }
    cout << abs(sum);
}

//
int main()
{
    //
}
