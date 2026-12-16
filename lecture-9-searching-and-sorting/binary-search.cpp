#include <bits/stdc++.h>
using namespace std;

int search(vector<int> &nums, int target)
{

    int start = 0, end = nums.size() - 1;

    while (start <= end)
    {
        // divide array in two parts
        int mid = (start + end) / 2;

        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid] < target)
        {
            start = mid + 1;
        }
        else
        {

            end = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int target;
    cin >> target;

    int ans = search(nums, target);

    cout << ans << endl;

    return 0;
}