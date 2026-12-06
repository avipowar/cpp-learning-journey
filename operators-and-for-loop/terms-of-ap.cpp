#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter the value of n" <<endl;
    cin >> n;

    int numCount = 1;
    int t = 0;

    int i = 1;
    while (numCount <= n)
    {
        t = 3 * i + 2;
        if (t % 4 != 0)
        {
            cout << t << " ";
            numCount++;
        }
        i++;
    }
    cout << endl;
}
