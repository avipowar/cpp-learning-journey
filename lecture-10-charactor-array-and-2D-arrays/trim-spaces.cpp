#include <iostream>
#include <cstring>
using namespace std;

void trimSpaces(char input[])
{
    int charCount = 0;

    for (int i = 0; input[i] != '\0'; i++)
    {
        if (input[i] != ' ')
        {
            input[charCount] = input[i];
            charCount++;
        }
    }
    input[charCount] = '\0';
}

int main()
{
    char input[1000000];
    cin.getline(input, 1000000);
    trimSpaces(input);
    cout << input << endl;
}
