#include <iostream>
using namespace std;

void rotate(int *input, int d, int n)
{
    // find the rotation place

    int rotation = 0;
    while (rotation < d)
    {
        int place = input[0];

        for (int k = 0; k < n - 1; k++)
        {
            input[k] = input[k + 1];
        }
        input[n - 1] = place;

        rotation++;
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