#include <iostream>
using namespace std;

void findLargest(int **input, int nRows, int mCols)
{
    // Write your code here

    int maxSum = -2147483648;
    int index = 0;
    bool row = true;

    for (int i = 0; i < nRows; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < mCols; j++)
        {
            rowSum = rowSum + input[i][j];
        }
        if (maxSum < rowSum)
        {
            maxSum = rowSum;
            index = i;
        }
    }

    for (int i = 0; i < mCols; i++)
    {
        int colSum = 0;
        for (int j = 0; j < nRows; j++)
        {
            colSum = colSum + input[j][i];
        }
        if (maxSum < colSum)
        {
            maxSum = colSum;
            index = i;
            row = false;
        }
    }

    if (row)
    {
        cout << "row" << " " << index << " " << maxSum;
    }
    else
    {
        cout << "column" << " " << index << " " << maxSum;
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int row, col;
        cin >> row >> col;

        int **input = new int *[row];
        for (int i = 0; i < row; i++)
        {
            input[i] = new int[col];
            for (int j = 0; j < col; j++)
            {
                cin >> input[i][j];
            }
        }

        findLargest(input, row, col);
        cout << endl;
    }
}