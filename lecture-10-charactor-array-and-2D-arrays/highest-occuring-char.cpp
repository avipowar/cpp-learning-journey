#include <iostream>
#include <cstring>
using namespace std;

#include <climits>
char highestOccurringChar(char input[])
{
    // Write your code here
    int arr[256] = {0};
    int max = INT_MIN;
    char ans;
    for (int i = 0; input[i] != '\0'; i++)
    {
        int ch = input[i];
        // cout << ch <<endl;
        arr[ch]++;
        // cout << arr[ch] <<endl;
    }

    for (int i = 0; i < 256; i++)
    {

        if (max < arr[i])
        {
            max = arr[i];
            ans = i;
        }
    }

    return ans;
}

int main()
{
    const int size = 1e6;
    char str[size];
    cin >> str;
    cout << highestOccurringChar(str);
}