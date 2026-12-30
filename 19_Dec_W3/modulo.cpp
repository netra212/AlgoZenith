#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n';

/**
 *
 * Why Modulo or Mod ?
 * - 1. Overflow.
 * - 2. small calculation.
 *
 * NOTE:- Modulo is nothing but a remainder.
 * - Modulo is also designed for the negative number.
 *
 * -----RULES-----
 * 1. Always use long long.
 * 2. Always use 2 at a time.
 * 3. Never use `pow` func.
 *      a.Gives floating point when calculating mod.
 *      b.Very very slow.
 * 4. Never divide after mod but use inverse.
 * 5. Fix negative at the end by (ans % mod + mod)%mod.
 *
 * NOTE:-
 * 1. Fermat's Little Theorem	=> a^(p-1) mod p=1
 * 2. Modular inverse definition => a * a^-1 mod p = 1
 * 3. Finding modular inverse	=> a^p-2 mod p
 * 4. Modular division	\((a\times b^{-1})\bmod p\)
 */

int mod = 1e9 + 7;

void solve()
{
    int a, b;
    cin >> a >> b;
    a = a % mod;
    b = b % mod;

    cout << a * b % mod << endl;

    int c;
    cin >> c;
    cout << (((a * b) % mod) * c) % mod << endl;

    //
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int odd, even;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            even = (even * arr[i]) % mod;
        }
        else
        {
            odd = (odd & arr[i]) % mod;
        }
    }

    cout << "Odd: " << odd << " " << "Even: " << even << endl;
}

//
int binPow(int a, int b) // O(log(b))
{
    if (b == 0)
        return 1;
    if (b % 2 == 1)
    {
        return a * binPow(a, b - 1);
    }
    else
    {
        int temp = binPow(a, b / 2);
        return temp * temp;
    }
}

signed main()
{
    solve();
}
