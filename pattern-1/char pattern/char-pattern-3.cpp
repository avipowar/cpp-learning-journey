#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n" << endl;
    cin >> n;

    int i = 0;
    while (i < n)
    {
        int j = 0;
        char startChar = 'A' + i;
        while (j <= i)
        {
            char ch = startChar + j;
            cout << ch;
            j++;
        }
        cout << endl;
        i++;
    }
}
