#include <iostream>
using namespace std;

void positionArray()
{
    int n;
    int arr[n];

    // taking an input from the user.
    for (int a = 0; a < n; a++)
    {
        cin >> arr[a];
    }

    // calculating the position and printing the number stored in that position.
    for (int b = 0; b < n; b++)
    {
        if (arr[b] <= 10)
        {
            cout << "Position: " << b << " -> " << arr[b] << endl;
        }
    }
}

int main()
{
    positionArray();
}