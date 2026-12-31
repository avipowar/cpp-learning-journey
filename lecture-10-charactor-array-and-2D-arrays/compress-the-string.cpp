#include <iostream>
#include <cstring>
#include <string>
using namespace std;

#include <cstring>

string getCompressedString(string &input)
{
    // Write your code here.
    int size = input.length();

    string ans = "";

    if (size == 0)
        return ans;

    char currChar = input[0];
    int currCharLength = 1;

    for (int i = 1; i < size; i++)
    {

        if (input[i] == currChar)
        {
            currCharLength++;
        }
        else
        {
            ans += currChar;

            if (currCharLength > 1)
            {
                ans += to_string(currCharLength);
            }

            currChar = input[i];
            currCharLength = 1;
        }
    }

    // Add the last group
    ans += currChar;

    if (currCharLength > 1)
    {
        ans += to_string(currCharLength);
    }

    return ans;
}

int main()
{
    int size = 1e6;
    string str;
    cin >> str;
    str = getCompressedString(str);
    cout << str << endl;
}