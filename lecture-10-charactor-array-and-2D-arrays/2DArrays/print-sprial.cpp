#include <iostream>
using namespace std;

void spiralPrint(int **input, int nRows, int nCols)
{
    int el = nRows * nCols;

    int rowsLL = 0, rowsUL = nRows - 1;
    int colLL = 0, colUL = nCols - 1;

    while (el > 0)
    {
        //  left to right for (first row)
        for (int i = rowsLL; i <= colUL && el > 0; i++)
        {
            cout << input[rowsLL][i] << " ";
            el--;
        }
        rowsLL++;

        //  top to bottom (last column)
        for (int i = rowsLL; i <= rowsUL && el > 0; i++)
        {
            cout << input[i][colUL] << " ";
            el--;
        }
        colUL--;

        // right to left (last row)
        for (int i = colUL; i >= colLL && el > 0; i--)
        {
            cout << input[rowsUL][i] << " ";
            el--;
        }
        rowsUL--;

        // bottom to top(first column)
        for (int i = rowsUL; i >= rowsLL && el > 0; i--)
        {
            cout << input[i][colLL] << " ";
            el--;
        }
        colLL++;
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
        int **matrix = new int *[row];

        for (int i = 0; i < row; i++)
        {
            matrix[i] = new int[col];
            for (int j = 0; j < col; j++)
            {
                cin >> matrix[i][j];
            }
        }
        spiralPrint(matrix, row, col);

        for (int i = 0; i < row; ++i)
        {
            delete[] matrix[i];
        }
        delete[] matrix;

        cout << endl;
    }
}