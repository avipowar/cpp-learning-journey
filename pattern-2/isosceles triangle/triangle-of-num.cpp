#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;

    int i = 1;
    while (i <= n)
    {
        int space = 1;
        while (space <= n - i)
        {
            cout << " ";
            space++;
        }

        int j = 1;
        int val = i;
        while (j <= i)
        {
            cout << val;
            j++;
            val++;
        }

        int k = 1;
        int v = (i * 2) - 2;
        while (k <= (i - 1))
        {
            cout << v;
            k++;
            v--;
        }
        cout << endl;
        i++;
    }
}
