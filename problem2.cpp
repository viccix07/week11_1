#include <iostream>

using namespace std;

int const SIZE=4;
double sumMajorDiagonal(const double m[SIZE][SIZE]) {
    double sum=0.0;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (i == j) {
                sum += m[i][j];
            }
        }
    }
    return sum;
}

int main() {
    double arr[SIZE][SIZE];
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> arr[i][j];
        }
        cout << endl;
    }
    cout << sumMajorDiagonal(arr) << endl;
    return 0;
}