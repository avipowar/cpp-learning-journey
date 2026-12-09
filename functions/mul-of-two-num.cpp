#include <iostream>
using namespace std;

int multiflyOfTwoNumbers(int a, int b)
{
    return a * b;
}

int main()
{
    int a, b;
    cout << "Enter the a and b" << endl;
    cin >> a >> b;

    int mul = multiflyOfTwoNumbers(a, b);

    cout << "mul: " << mul << endl;
}