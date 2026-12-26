#include <iostream>
using namespace std;

int main()
{
    int m, n;
    cout << "Enter the value of m which is rows and n which is columns" << endl;
    cin >> m >> n;
    int a[m][n];
    cout << "Enter the array elements" << endl;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = 0; j < m; j++)
        {
            sum = sum + a[j][i];
        }
        cout << sum << " ";
    }
    return 0;
}
