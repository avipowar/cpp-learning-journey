#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the n" << endl;
    cin >> n;
    bool prime = false;
    for (int d = 2; d < n; d++)
    {
        if (n % d == 0)
        {
            prime = true;
            cout << "avi" << endl;
            break;
        }
    }

    if (prime)
    {
        cout << n << "is prime" << endl;
    }
    else
    {
        cout << n << " : is not prime" << endl;
    }
}