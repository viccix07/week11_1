#include <iostream>

using namespace std;

double sumRows(const int m[][100], int rows, int columns) {}

int main() {
    int rows;
    cout << "Enter number of rows : ";
    cin >> rows;
    int columns;
    cout << "Enter number of columns : ";
    cin >> columns;
    double m[rows][columns];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> m[i][j];
        }
    }
    for (int i = 0; i < rows; i++) {
        cout << "Sum of row " << i << " is " << sumRows(m, column, i) << endl;
    }
    return 0;
}