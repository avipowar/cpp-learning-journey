#include <iostream>
using namespace std;

int length(char input[])
{
    int count = 0;
    for (int i = 0; input[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}

void reverseString(char input[])
{
    int i = 0;
    int j = length(input) - 1;

    while (i < j)
    {
        char temp = input[i];
        input[i] = input[j];
        input[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char input[100];
    cout << "Enter the string" << endl;
    cin.getline(input, 100);
    reverseString(input);
    cout << "input: " << input << endl;
}