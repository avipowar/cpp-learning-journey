#include <iostream>
using namespace std;

int main()
{
    // Write your code here
    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;

    int squareRoot = n / 2;
    while (squareRoot >= 0)
    {
        long long checkSquareRoot = 1LL * squareRoot * squareRoot;
        if (checkSquareRoot <= n)
        {
            cout << squareRoot << endl;
            break;
        }
        squareRoot = squareRoot - 1;
    }
}
