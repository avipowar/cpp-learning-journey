#include <iostream>
using namespace std;

#include <climits>

int duplicateNumber(int *arr, int size)
{

    int max = INT_MIN;
    for (int i = 0; i < size; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }

    // cout << "max: " << max <<endl;
    int arr1[max + 1] = {0};
    for (int i = 0; i < size; i++)
    {
        int val = arr[i];

        int valueOfArr1 = arr1[val];

        arr1[val] = ++valueOfArr1;
    }

    for (int i = 0; i < max + 1; i++)
    {
        if (arr1[i] > 1)
        {
            return i;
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
        int *input = new int[size];

        for (int i = 0; i < size; i++)
        {
            cin >> input[i];
        }

        cout << duplicateNumber(input, size) << endl;
    }

    return 0;
}