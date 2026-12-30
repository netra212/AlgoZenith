#include <bits/stdc++.h>
using namespace std;

void divideWatermelonProblem()
{
    int w;
    cin >> w;

    if (w % 2 == 0 && w > 2)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}

int main()
{
    divideWatermelonProblem();
    return 0;
}