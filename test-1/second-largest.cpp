#include <iostream>
using namespace std;
#include <climits>

int main()
{

    // Write your code here
    int n;
    cout << "Enter the value of n" <<endl;
    cin >> n;

    int firstLarge = INT_MIN;
    int secLarge = INT_MIN;

    for (int i = 1; i <= n; i++)
    {
        int num;
        cin >> num;

        if (firstLarge < num)
        {
            secLarge = firstLarge;
            firstLarge = num;
        }
        else if (secLarge < num && num < firstLarge)
        {
            secLarge = num;
        }
    }

    if (n == 0 || n == 1)
    {
        cout << INT_MIN;
    }
    else
    {
        cout << secLarge;
    }
}
