#include <iostream>
#include <cstring>
#include <string>
using namespace std;

string getCompressedString(string &input)
{
    // Write your code here.

    int size = input.length();

    int startIndex = 0;
    int endIndex = 0;

    string compressedString = "";

    while (startIndex < size)
    {
        // cout the char appers in string
        while (endIndex < size && input[endIndex] == input[startIndex])
        {
            endIndex++;
        }
        int totalCharCount = endIndex - startIndex;

        if (totalCharCount != 1)
        {
            compressedString += input[startIndex];
            compressedString += to_string(totalCharCount);
        }
        else
        {
            compressedString += input[startIndex];
        }

        startIndex = endIndex;
    }
    return compressedString;
}

int main()
{
    int size = 1e6;
    string str;
    cin >> str;
    str = getCompressedString(str);
    cout << str << endl;
}