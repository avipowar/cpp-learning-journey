#include <iostream>
using namespace std;

int main()
{

    // Write your code here
    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;

    for (int i = 0; i < n; i++)
    {

        for (int j = 1; j <= n - i; j++)
        {
            cout << j;
        }

        for (int start = 1; start <= (i * 2); start++)
        {
            cout << "*";
        }

        for (int k = n - i; k > 0; k--)
        {
            cout << k;
        }
        cout << endl;
    }
}
