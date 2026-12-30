#include <bits/stdc++.h>
using namespace std;

void solve()
{
    vector<string> names;
    // vector with fixed size.
    vector<int> v2(5, 0);

    //
    vector<int> primes = {2, 3, 5, 7};

    // Amortized means sometimes vector wil re-size its own size.
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(39);
    v.push_back(19);
    v.push_back(31);
    v.push_back(45);
    v.push_back(90);
    cout << "size of vector: " << v.size() << endl;

    // vector are also the zeroth index.
    cout << v[0] << endl;

    // removing the last element
    v.pop_back();

    cout << "size of vector: " << v.size() << endl;

    // v.clear()

    // checking if vectory is empty or not.
    if (v.empty())
    {
        cout << "Vector is empty: " << endl;
    }
    else
    {
        cout << "Vector is not empty: " << endl;
    }

    //
    int n1;
    cout << "Enter the size of the vector: " << endl;
    cin >> n1;
    vector<int> v1;
    for (int i = 0; i < n1; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    // If knowing the size.
}

// Printing and transversing vector.
void solve1()
{
    vector<int> v = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; i++)
    {
        cout << v[i] << " ";
    }

    cout << endl;
    for (auto el : v)
    {
        // It will automatically knows that it is iterating over the input value.
    }
}

// STACK: LIFO: Last In First Out.
void stackDs()
{
    //
}

int main()
{
    solve();
}
