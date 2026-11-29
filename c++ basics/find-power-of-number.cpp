#include <iostream>
using namespace std;

int main()
{
    int x, n;
    cout << "Enter the value of x and n" << endl;
    cin >> x >> n;
    int i = 1;
    int pow = x;
    while (i < n)
    {
        pow = pow * x;
        i++;
    }
    if (n == 0)
    {
        pow = 1;
        cout << pow << endl;
    }
    else
    {
        cout << pow << endl;
    }
}
