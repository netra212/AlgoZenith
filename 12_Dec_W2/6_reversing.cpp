#include <iostream>
using namespace std;

int main()
{
    // Reversing.
    int n;
    int arr[n];
    cout << "Enter the number n: " << endl;
    cin >> n;

    cout << "\n Enter the numbers for arrays: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // printing the arrays in reverse orders.
    // suppose n = 5 which means 6 elements can be fits in the size of 5 arrays
    // 3, 1, 6, 8, 9, 2
    // 1st case: i = n -> i = 5 means i is in 5th index which means 6th element of an array.
    // so 2 >= 0; print arr[5] -> 3
    // continue...
    for (int i = n; i >= 0; i--)
    {
        cout << arr[i];
    }
}