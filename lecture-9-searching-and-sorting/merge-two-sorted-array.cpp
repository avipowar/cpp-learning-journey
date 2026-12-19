#include <iostream>
using namespace std;

void merge(int arr1[], int size1, int arr2[], int size2, int ans[])
{
    int ansIndex = 0;
    int i = 0;
    int j = 0;
    while (i < size1 && j < size2)
    {

        if (arr1[i] < arr2[j])
        {
            ans[ansIndex] = arr1[i];
            ansIndex++;
            i++;
        }
        else
        {
            ans[ansIndex] = arr2[j];
            ansIndex++;
            j++;
        }
    }

    while (i < size1)
    {
        ans[ansIndex] = arr1[i];
        ansIndex++;
        i++;
    }

    while (j < size2)
    {
        ans[ansIndex] = arr2[j];
        ansIndex++;
        j++;
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int size1;
        cin >> size1;

        int arr1[size1];

        for (int i = 0; i < size1; i++)
        {
            cin >> arr1[i];
        }

        int size2;
        cin >> size2;

        int arr2[size2];

        for (int i = 0; i < size2; i++)
        {
            cin >> arr2[i];
        }

        int ans[size1 + size2];

        merge(arr1, size1, arr2, size2, ans);

        for (int i = 0; i < size1 + size2; i++)
        {
            cout << ans[i] << " ";
        }

        cout << endl;
    }
}