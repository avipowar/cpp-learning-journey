#include <iostream>
using namespace std;

void removeConsecutiveDuplicates(char input[])
{
    // Write your code here

    char lastChar = input[0];

    int j = 1;
    for (int i = 1; input[i] != '\0'; i++)
    {
        char ch = input[i];
        if (ch != lastChar)
        {
            input[j] = ch;
            lastChar = ch;
            j++;
        }
    }
    input[j] = '\0';
}

int main()
{
    const int size = 1e6;
    char str[size];
    cin >> str;
    removeConsecutiveDuplicates(str);
    cout << str;
}