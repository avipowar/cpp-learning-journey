#include <iostream>

using namespace std;
#include <climits>
using namespace std;

void minLengthWord(char input[], char output[])
{

    int minLen = INT_MAX;
    int start = 0;
    int minStart = 0;

    int i = 0;

    while (true)
    {

        if (input[i] == ' ' || input[i] == '\0')
        {

            int len = i - start;

            if (len < minLen)
            {
                minLen = len;
                minStart = start;
            }

            if (input[i] == '\0')
            {
                break;
            }

            start = i + 1;
        }

        i++;
    }

    int j = 0;

    while (j < minLen)
    {
        output[j] = input[minStart + j];
        j++;
    }

    output[j] = '\0';
}
int main()
{
    char ch[10000], output[10000];
    cin.getline(ch, 10000);
    minLengthWord(ch, output);
    cout << output << endl;
}
