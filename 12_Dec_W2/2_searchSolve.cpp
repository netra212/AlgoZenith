#include <iostream>
using namespace std;

// Given a Number N and an array A of N numbers. Determine if the number X exists in array A or not the print its position (0-index).
// Note:- X may be found once or more than once and may not be found.
// Input:-
// First line contains a number N (1<N<=10^5) number of elements.
// Second line contains a number (0<=A_i<=10^9)
// Third line contains a number X(0<=X<=10^9)
int searchSolve()
{
    int n;
    int x; // Element to find in the array.
    int arr[n];
    for (int i = 1; i < n; i++)
    {
        cin >> arr[i];
    }
    // Searching...!
    for (int a = 1; a < n; a++)
    {
        if (arr[a] == x)
        {
            return arr[a];
        }
    }
    return -1;
}

int main()
{
    searchSolve();
}