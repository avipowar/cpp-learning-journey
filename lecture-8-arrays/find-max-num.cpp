#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;

    int arr[100];

    // take array input from the user
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // print the array values
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    // find max elemnet in arr
    int max = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }

    cout << "max : " << max << endl;
}