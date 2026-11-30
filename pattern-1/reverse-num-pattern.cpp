#include <iostream>
using namespace std;

int main()
{
    int n;
    // cout << "Enter the value of n" << endl;

    cin >> n;
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        int k = i;
        while (j <= i)
        {
            cout << k;
            j++;
            k--;
        }
        cout << endl;
        i++;
    }
}