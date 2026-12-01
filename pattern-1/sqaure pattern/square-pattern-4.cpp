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
        int j = n;
        while (0 < j)
        {
            cout << j;
            j--;
        }
        cout << endl;
        i++;
    }
}