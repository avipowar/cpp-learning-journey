#include <iostream>
using namespace std;

int main()
{

    int n, c;
    cout << "Enter the value of n and c" << endl;
    cin >> n >> c;

    int i = 1;
    int sum = 0;
    int mul = 1;
    while (i <= n)
    {
        if (c == 1)
        {
            sum += i;
        }
        else if (c == 2)
        {
            mul *= i;
        }
        else
        {
            cout << -1 << endl;
            break;
        }
        i++;
    }
    if (c == 1)
    {
        cout << sum << endl;
    }
    else if (c == 2)
    {
        cout << mul << endl;
    }
}
