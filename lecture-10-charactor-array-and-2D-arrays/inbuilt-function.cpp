#include <iostream>
using namespace std;
#include <cstring>

int main()
{
    // length of string
    char input[100];
    cout << "Enter the  string" << endl;
    cin >> input;

    int len = strlen(input);
    cout << "length: " << len << endl;

    // compare two strings
    char input1[100], input2[100];
    cout << "Enter the two string" << endl;
    cin >> input1 >> input2;

    if (strcmp(input1, input2) == 0)
    {
        cout << "true" << endl;
    }
    else
    {
        cout << "false" << endl;
    }

    // copy whole string
    char input3[100] = "abcd";
    char input4[100] = "def";
    cout << "Befor copying: " << endl;
    cout << "input3 : " << input3 << endl;
    cout << "input4 : " << input4 << endl;

    strcpy(input3, input4);
    strcpy(input3, "Avinash");

    cout << "After copying: " << endl;
    cout << "input3 : " << input3 << endl;
    cout << "input4 : " << input4 << endl;

    // copy n numbers of string
    char input5[100] = "abcd";
    char input6[100] = "def";
    cout << "Befor copying: " << endl;
    cout << "input5 : " << input5 << endl;
    cout << "input6 : " << input6 << endl;

    strncpy(input5, input6, 1);
    strncpy(input5, "A", 4);

    cout << "After copying: " << endl;
    cout << "input5 : " << input5 << endl;
    cout << "input6 : " << input6 << endl;
}