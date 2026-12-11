#include <bits/stdc++.h>
using namespace std;

long long solve(int n, vector<int> &a)
{

    long long sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }
    return sum;
}

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << solve(n, a) << endl;
}
