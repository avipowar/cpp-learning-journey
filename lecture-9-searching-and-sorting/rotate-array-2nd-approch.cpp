#include <iostream>
using namespace std;

void rotate(int *input, int d, int n)
{
    // find the rotation place
    int temp[d];

    for (int i = 0; i < d; i++)
    {
        temp[i] = input[i];
    }

    int i = 0;
    for (i; i < n - d; i++)
    {
        input[i] = input[i + d];
    }

    for (int j = 0; j < d; j++)
    {
        input[i] = temp[j];
        i++;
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

        for (int i = 0; i < size; ++i)
        {
            cin >> input[i];
        }

        int d;
        cin >> d;

        rotate(input, d, size);

        for (int i = 0; i < size; ++i)
        {
            cout << input[i] << " ";
        }

        delete[] input;
        cout << endl;
    }

    return 0;
}