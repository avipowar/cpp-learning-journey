#include <iostream>
#include <algorithm>
using namespace std;

void sort012(int *arr, int n)
{
    int zeroCount = 0;
    int oneCount = 0;
    int twoCount = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
        {
            zeroCount++;
        }
        else if (arr[i] == 1)
        {
            oneCount++;
        }
        else
        {
            twoCount++;
        }
    }
    int j = 0;
    for (int i = 0; i < zeroCount; i++)
    {
        arr[j] = 0;
        j++;
    }
    for (int i = 0; i < oneCount; i++)
    {
        arr[j] = 1;
        j++;
    }
    for (int i = 0; i < twoCount; i++)
    {
        arr[j] = 2;
        j++;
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