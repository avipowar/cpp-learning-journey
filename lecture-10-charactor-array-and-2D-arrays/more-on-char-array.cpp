#include <iostream>
using namespace std;

int main()
{
    char input[100];
    cout << "Enter the string: " << endl;
    // cin >> input;
    // cin.getline(input, 100);
    // cin.getline(input, 200);
    cin.getline(input, 200, 'o');
    cout << "input : " << input << endl;
}