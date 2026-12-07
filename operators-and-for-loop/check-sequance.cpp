#include <iostream>
using namespace std;

int main()
{
    // Write your code here
    int n;
    cin >> n;

    bool isIncrease = false;
    bool isVal = true;

    int prev;
    cin >> prev;

    int i = 1;
    while (i < n)
    {
        int curr;
        cin >> curr;

        if (curr == prev)
        {
            isVal = false;
            break;
        }

        if (curr > prev)
        {
            isIncrease = true;
        }
        else if (isIncrease)
        {
            isVal = false;
            break;
        }

        prev = curr;
        i++;
    }

    cout << (isVal ? "true" : "false");
}
