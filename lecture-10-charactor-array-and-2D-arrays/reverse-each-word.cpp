#include <iostream>
#include <cstring>
using namespace std;

void swapElements(char input[], int start, int end)
{
    while (start <= end)
    {
        char temp = input[start];
        input[start] = input[end];
        input[end] = temp;
        start++;
        end--;
    }
}

void reverseEachWord(char input[])
{
    // Write your code here
    int start = 0;
    int i = 0;
    for (i; input[i] != '\0'; i++)
    {
        if (input[i] == ' ')
        {
            swapElements(input, start, i - 1);
            start = i + 1;
        }
    }
    swapElements(input, start, i - 1);
}

int main()
{
    int size = 1e6;
    char str[size];
    cin.getline(str, size);
    reverseEachWord(str);
    cout << str;
}