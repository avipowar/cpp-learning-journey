#include <iostream>
using namespace std;

int main()
{

    char ch;
    cout << "Enter the value of char ch" << endl;
    ch = cin.get();

    int digit, chars, spaces = 0;

    while (ch != '$')
    {
        if (ch >= 'a' && ch <= 'z')
        {
            chars++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            digit++;
        }
        else if (ch == '\t' || ch == '\n' || ch == ' ')
        {
            spaces++;
        }
        ch = cin.get();
    }

    cout << chars << " " << digit << " " << spaces << endl;
}
