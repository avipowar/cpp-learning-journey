#include <iostream>
using namespace std;

int main()
{
    char name[100];
    cout << "Enter your name: ";
    cin >> name;

    name[8] = 'x';
    name[7] = 'd';
    name[1] = '\0';

    cout << "Name : " << name << endl;
}