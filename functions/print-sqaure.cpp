#include <iostream>
using namespace std;

void printSquare(int num)
{
    cout << num * num << endl;
    ;
}

int main()
{
    int number;
    cout << "Enter the number" << endl;
    cin >> number;

    printSquare(number);
}