
#include <iostream>
using namespace std;
#include <climits>

int findSecondLargest(int arr[], int n)
{
    // Write your code here
    int firstLargest = INT_MIN;
    int secondLargest = INT_MIN;

    int i = 0;
    while (i < n)
    {
        if (firstLargest < arr[i])
        {
            secondLargest = firstLargest;
            firstLargest = arr[i];
        }
        else if (secondLargest < arr[i])
        {
            secondLargest = arr[i];
        }
        i++;
    }

    return secondLargest;
}

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int ans = findSecondLargest(arr, n);
    cout << ans;
    return 0;
}
