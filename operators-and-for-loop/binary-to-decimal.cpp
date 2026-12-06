#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;

    int decimalPostion = 1;
    int decimalNum = 0;

    int temp = n;

    while (temp > 0)
    {

        int lastDigit = temp % 10;

        if (lastDigit == 1)
        {
            decimalNum += decimalPostion;
        }

        decimalPostion *= 2;
        temp = temp / 10;
    }
    cout << decimalNum << endl;
    ;
}
