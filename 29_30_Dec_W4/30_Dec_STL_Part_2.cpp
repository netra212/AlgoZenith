#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int, string> a, pair<int, string> b)
{
    return a.second > b.second;
}

void printer(deque<int> x)
{
    for (auto v : x)
    {
        cout << v << ", ";
    }
    cout << endl;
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
    // NOTE:- vector is little slower than array because there are a lots of operation going on vector such as push_back(), pop_back() and so on.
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

    // vector along with pair.
    int m;
    cin >> m;
    vector<pair<int, string>> arr1(m);

    // 3. Queue.
    queue<int> q; // FIFO.
    q.push(5);
    q.push(6);
    q.push(7);
    q.pop();
    cout << q.size() << endl;

    // 4. STACK.
    stack<int> st;
    st.push(5);
    st.push(3);
    st.push(8);
    cout << st.top() << endl;
    st.pop();
    st.pop();
    cout << st.top() << endl;

    // 5. DEQUE.
    // It support all types of function such as push_front(), pop_front(), push(), push_back(), pop_back(), back().
    // We can iterate over the deque and this is the most powerful linear data structure.
    // We can get the exact element.
    deque<int> dq;
    dq.push_back(4);
    dq.push_back(1);
    dq.push_front(5);
    dq.push_back(2);
    printer(dq);
    cout << dq[2] << endl;
}

signed main()
{
    solve();
}
