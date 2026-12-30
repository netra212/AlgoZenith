
#include <iostream>
using namespace std;

/*
Question 3:
- Given a number N and an array A of N numbers. Print the array after doing the following operations:
    a. Replace every positive number by 1.
    b. Replace every negative number by 2.
*/
void replacement()
{
    int n;
    int arr[n];
    for (int i = 1; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int b = 0; b < n; b++)
    {
        if (arr[b] > 0)
        {
            arr[b] = 1;
        }
        else if (arr[b] < 0)
        {
            arr[b] = 2;
        }
        else
        {
            return;
        }
    }
    // printing the arrays.
    for (int c = 0; c < n; c++)
    {
        cout << arr[c] << endl;
    }
}

int main()
{
    replacement();
}