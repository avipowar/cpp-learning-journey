#include <iostream>
using namespace std;

void printTable(int start, int end, int step)
{

    while (start <= end)
    {
        int c = (start - 32) * 5 / 9;
        cout << start << " " << c << endl;
        start += step;
    }
}

int main()
{
    int start, end, step;
    cout << "Enter the value of start, end, step" << endl;
    cin >> start >> end >> step;

    printTable(start, end, step);
}