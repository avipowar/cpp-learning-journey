#include <iostream>
using namespace std;

int main()
{

    // Write your code here

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {

        int spaces = 1;

        while (spaces <= n - i)
        {
            cout << " ";
            spaces++;
        }

        int j = 1;
        int printVal = i;
        while (j <= i)
        {
            cout << printVal;
            printVal--;
            j++;
        }

        int k = i;
        int printVal2 = 2;
        while (k > 1)
        {
            cout << printVal2;
            printVal2++;
            k--;
        }
        cout << endl;
    }
}
