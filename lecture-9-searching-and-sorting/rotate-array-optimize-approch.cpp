#include <iostream>
using namespace std;

void swapElements(int arr[], int i, int j)
{
    while (i < j)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}
void rotate(int *input, int d, int n)
{
    // first swap the array
    swapElements(input, 0, n - 1);

    // arrays first part swap
    swapElements(input, 0, (n - d - 1));

    // arrays second part swap
    swapElements(input, n - d, n - 1);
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