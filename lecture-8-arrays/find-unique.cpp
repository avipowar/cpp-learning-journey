#include <iostream>
using namespace std;

int findUnique(int *arr, int size)
{

    for (int i = 0; i < size; i++)
    {
        int count = 0;
        for (int j = 0; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        if (count <= 1)
        {
            return arr[i];
            break;
        }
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
        int *input = new int[size];

        for (int i = 0; i < size; ++i)
        {
            cin >> input[i];
        }

        cout << findUnique(input, size) << endl;
    }

    return 0;
}