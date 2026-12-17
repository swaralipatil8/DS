//fast transpose 


#include<iostream>
using namespace std;

int main()
{
    int i, j, n, m;

    int a[100][100];
    int sparse[10001][3];
    int transpose[10001][3];

    int row = 1;

    cout << "Enter number of rows: ";
    cin >> m;

    cout << "Enter number of columns: ";
    cin >> n;

    cout << "Enter matrix elements: ";
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            cin >> a[i][j];

            if(a[i][j] != 0)
            {
                sparse[row][0] = i;
                sparse[row][1] = j;
                sparse[row][2] = a[i][j];

                row++;
            }
        }
    }

    // 0th row of sparse matrix
    sparse[0][0] = m;
    sparse[0][1] = n;
    sparse[0][2] = row - 1;

    int nonZero = row - 1;

    // Identify sparse matrix
    if(nonZero * 2 < m * n)
        cout << "Sparse matrix" << endl;
    else
        cout << "Not a sparse matrix" << endl;

    // Arrays required for fast transpose
    int total_array[100] = {0};
    int index_array[100] = {0};

    // Count non-zero elements in each column
    for(i = 1; i <= nonZero; i++)
    {
        int col_number = sparse[i][1];
        total_array[col_number]++;
    }

    // Find starting position of each column
    index_array[0] = 1;

    for(i = 1; i < n; i++)
    {
        index_array[i] =
            index_array[i-1] + total_array[i-1];
    }

    // First row of transpose
    transpose[0][0] = n;
    transpose[0][1] = m;
    transpose[0][2] = nonZero;

    // Place elements at correct location
    for(i = 1; i <= nonZero; i++)
    {
        int col_number = sparse[i][1];
        int loc = index_array[col_number];

        transpose[loc][0] = sparse[i][1];
        transpose[loc][1] = sparse[i][0];
        transpose[loc][2] = sparse[i][2];

        index_array[col_number]++;
    }

    // Display sparse matrix
    cout << "\nCompact Representation:\n";
    cout << "Row Column Value\n";

    for(i = 0; i <= nonZero; i++)
    {
        cout << sparse[i][0] << " "
             << sparse[i][1] << " "
             << sparse[i][2] << endl;
    }

    // Display fast transpose
    cout << "\nFast Transpose:\n";
    cout << "Row Column Value\n";

    for(i = 0; i <= nonZero; i++)
    {
        cout << transpose[i][0] << " "
             << transpose[i][1] << " "
             << transpose[i][2] << endl;
    }

    return 0;
}
