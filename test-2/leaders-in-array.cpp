#include <bits/stdc++.h>
#include <climits>
using namespace std;

void Leaders(int arr[], int len)
{
    /* Don't write main().
     * Don't read input, it is passed as function argument.
     * Print your output exactly in the same format as shown.
     * Don't print any extra line.
     */

    for (int i = 0; i < len; i++)
    {

        bool winner = true;

        for (int j = i + 1; j < len; j++)
        {

            if (arr[i] < arr[j])
            {
                winner = false;
                break;
            }
        }
        if (winner)
        {
            cout << arr[i] << " ";
        }
    }
}

int main()
{
    int len;
    cin >> len;
    int arr[len];
    for (int i = 0; i < len; i++)
    {
        cin >> arr[i];
    }
    Leaders(arr, len);
}