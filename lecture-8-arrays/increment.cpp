#include <bits/stdc++.h>
using namespace std;

void increment(int n, int arr[])
{
    n++;
    arr[0]++;
    cout << "fn n value : " << n << endl;
    cout << "fn arr value : " << arr[0] << endl;
}

int main()
{
    int n;
    cin >> n;

    int arr[5] = {1, 2, 3, 4, 5};

    increment(n, arr);

    cout << "main n value : " << n << endl;
    cout << "main arr value : " << arr[0] << endl;
}
