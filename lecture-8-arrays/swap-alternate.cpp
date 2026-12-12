#include <iostream>
using namespace std;

void swapAlternate(int *arr, int size)
{

    int curr = 0;
    int next = 1;

    while (next < size)
    {
        int temp = arr[curr];

        arr[curr] = arr[next];
        arr[next] = temp;

        curr += 2;
        next += 2;
    }
}

int main()
{
    int t;
    cout << "Enter the array count  t" << endl;
    cin >> t;
    while (t--)
    {
        int size;
        cout << "Enter the size of array" << endl;
        cin >> size;
        int *arr = new int[size];
        for (int i = 0; i < size; i++)
        {
            cin >> arr[i];
        }
        swapAlternate(arr, size);
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
        delete[] arr;
    }
}