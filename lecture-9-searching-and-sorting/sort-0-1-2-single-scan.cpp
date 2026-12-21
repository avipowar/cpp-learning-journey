#include <iostream>
#include <algorithm>
using namespace std;

void swap(int arr[], int first, int second)
{
    int temp = arr[first];
    arr[first] = arr[second];
    arr[second] = temp;
}

void sort012(int *arr, int n)
{
    // Write your code here
    int i = 0;
    int pZero = 0;
    int pTwo = n - 1;

    while (i <= pTwo)
    {

        if (arr[i] == 0)
        {
            swap(arr, i, pZero);
            i++;
            pZero++;
        }
        else if (arr[i] == 1)
        {
            i++;
        }
        else
        {
            swap(arr, i, pTwo);
            pTwo--;
        }
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int size;

        cin >> size;
        int *arr = new int[size];

        for (int i = 0; i < size; i++)
        {
            cin >> arr[i];
        }

        sort012(arr, size);

        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        delete[] arr;
        cout << endl;
    }

    return 0;
}