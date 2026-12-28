#include <iostream>
#include <cstring>
using namespace std;
bool isPermutation(char input1[], char input2[])
{
    // Write your code here
    bool check = false;
    for (int i = 0; input1[i] != '\0'; i++)
    {
        char ch = input1[i];
        // cout << "ch: " << ch << endl;
        for (int j = 0; input2[j] != '\0'; j++)
        {
            if (ch == input2[j])
            {
                input2[j] = '#';
                check = true;
                break;
            }
        }
        if (check == false)
        {
            return false;
        }
        check = false;
    }

    return true;
}

int main()
{
    const int size = 1e6;
    char str1[size];
    char str2[size];
    cin >> str1 >> str2;
    cout << (isPermutation(str1, str2) ? "true" : "false");
}