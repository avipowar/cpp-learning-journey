#include <iostream>
using namespace std;

int lengthOfCharArray(char input[])
{
    int count = 0;
    for (int i = 0; input[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}

bool checkPalindrome(char str[])
{

    int i = 0;
    int j = lengthOfCharArray(str) - 1;

    while (i <= j)
    {
        if (str[i] != str[j])
        {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main()
{
    const int size = 1e6;
    char str[size];
    cin >> str;
    cout << (checkPalindrome(str) ? "true" : "false");
}