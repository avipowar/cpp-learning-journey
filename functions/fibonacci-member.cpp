#include <iostream>
using namespace std;

bool checkMember(int n)
{

    int a = 0, b = 1, i = 0;
    bool isFib = false;
    while (i <= n)
    {

        int c = a + b;

        if (c == n)
        {
            isFib = true;
            break;
        }

        if (c > n)
        {
            break;
        }

        a = b;
        b = c;

        i++;
    }

    if (isFib)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{

    int n;
    cin >> n;
    if (checkMember(n))
    {
        cout << "true" << endl;
    }
    else
    {
        cout << "false" << endl;
    }
}