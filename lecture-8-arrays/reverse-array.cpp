#include <iostream>
using namespace std;

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void reverseArray(int arr[], int n)
{
    int startIndex = 0;
    int lastIndex = n - 1;

    while (startIndex < lastIndex)
    {
        int temp = arr[startIndex];

        arr[startIndex] = arr[lastIndex];
        arr[lastIndex] = temp;

        startIndex++;
        lastIndex--;
    }
}

int main()
{
    int n;
    cout << "Enter the value of n: " << endl;
    cin >> n;

    int arr[n];
    // take input from the user
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    printArray(arr, n);
    reverseArray(arr, n);
    printArray(arr, n);
}