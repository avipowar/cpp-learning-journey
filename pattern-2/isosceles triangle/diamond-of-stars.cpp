#include <iostream>
using namespace std;

int main()
{

    int n;
    cin >> n;
    int i = 1;
    int n1 = (n + 1) / 2;
    int n2 = n1 - 1;

    while (i <= n1)
    {
        int j = 1;
        while (j <= n1 - i)
        {
            cout << " ";
            j++;
        }
        int k = 1;
        while (k <= 2 * i - 1)
        {
            cout << "*";
            k++;
        }
        i++;
        cout << endl;
    }
    i = n2;
    while (i >= 1)
    {
        int j = 1;
        while (j <= n2 - i + 1)
        {
            cout << " ";
            j++;
        }
        int k = 1;
        while (k <= 2 * i - 1)
        {
            cout << "*";
            k++;
        }
        i--;
        cout << endl;
    }

    return 0;
}
