#include <iostream>
using namespace std;

int tripletSum(int *input, int size, int x)
{

    int numOfTriplets = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            for (int k = j + 1; k < size; k++)
            {
                int sum = input[i] + input[j] + input[k];
                if (sum == x)
                {
                    numOfTriplets++;
                }
            }
        }
    }
    return numOfTriplets;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int size;
        int x;
        cin >> size;

        int *input = new int[size];

        for (int i = 0; i < size; i++)
        {
            cin >> input[i];
        }
        cin >> x;

        cout << tripletSum(input, size, x) << endl;

        delete[] input;
    }

    return 0;
}