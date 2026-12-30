#include <iostream>
using namespace std;

// Finding the lowest number in the arrays.
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int lowestNumber = arr[0]; // assuming first element of array is the lowest number.
    int index = 0;
    // finding the lowest number and their index as well.
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < lowestNumber)
        {
            lowestNumber = arr[i];
            index = i;
        }
    }

    cout << "Lowest Number: " << lowestNumber << " and Index is: " << index << endl;
}
