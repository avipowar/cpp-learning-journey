#include <iostream>
using namespace std;

int sumOfTwoNum(int a, int b)
{
    return a + b;
}

int main()
{
    int a, b;
    cout << "Enter the a and b" << endl;
    cin >> a >> b;

    int sum = sumOfTwoNum(a, b);

    cout << "sum: " << sum << endl;
}