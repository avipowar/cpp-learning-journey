#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter value of n" << endl;
    cin >> n;

    int temp = n;
    long binary = 0;
    long placeValue = 1;
    while (temp > 0)
    {
        int lastDigit = temp % 2;
        binary += placeValue * lastDigit;
        temp = temp / 2;
        placeValue *= 10;
    }
    cout << binary << endl;
}
