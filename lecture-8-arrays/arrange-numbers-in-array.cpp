#include <iostream>
using namespace std;

void arrange(int *arr, int n)
{

    int c = 0;

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
        {
            arr[c] = i;
            c++;
        }
    }

    for (int i = n; 1 <= i; i--)
    {
        if (i % 2 == 0)
        {
            arr[c] = i;
            c++;
        }
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int *arr = new int[n];
        arrange(arr, n);
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
        delete[] arr;
    }
}