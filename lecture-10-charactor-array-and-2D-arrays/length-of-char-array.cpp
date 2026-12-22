#include <iostream>
using namespace std;

int lengthOfCharArray(char input[])
{
    int i = 0;
    while (input[i] != '\0')
    {
        cout << input[i] << endl;
        i++;
    }
    return i;
}

int main()
{
    char name[100];
    cout << "Enter your name: ";
    cin >> name;

    int length = lengthOfCharArray(name);
    cout << "Length : " << length << endl;
}