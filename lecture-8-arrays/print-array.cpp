#include <iostream>
using namespace std;

void printArray(int age[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << age[i] << " ";
    }
    cout << endl;
}

int main()
{
    int a[5] = {0, 1, 2, 3, 1};

    printArray(a, 5);
}