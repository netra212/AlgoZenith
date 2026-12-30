#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1)
        return false;
    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

void solve()
{
    int n;
    cin >> n;
    cout << isPrime(n) << endl;
}

/**
 * Prime Factorization:
 * Every integer greater than 1 can be uniquely written as product of prime.
 * eg:- 60 = 2*2*3*5
 */
void primeFact(int n)
{
    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            int count = 0;
            while (n % i == 0) // teti bela samma divide garne jati bela tyo integer afaile divide garne condition ma pugdaina.
            {
                count++;
                n = n / i;
            }
            cout << i << "^" << count << endl;
        }
    }
    /*
    💡 CP Must-Know: The if (N > 1) check at the very end is the most commonly forgotten line of code by beginners. Why is it needed? A number can have at most one prime factor strictly greater than Sqrt(N). If you try to factorize N = 14, the loop will extract 2, leaving N = 7. Because 7 is greater than Sqrt(14), the loop stops! Without the final check, you would completely miss the prime factor 7.
    */
    if (n > 1)
    {
        cout << n << "^" << endl;
    }
}

int main()
{
    solve();
    primeFact(60);
}
